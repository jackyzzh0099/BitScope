#include<stdio.h>
#include<stdlib.h>
#include<stdint.h>
#include<inttypes.h>

// 定义宏
#define MALLOC_FAIL     1       // malloc 错误

// 数据相关信息结构体
typedef struct {
    uint32_t value;
    uint32_t set_bits;
    uint32_t zero_bits;
    uint32_t highest_bit;
    uint32_t lowest_bit;
    uint32_t error;
} BitInfo;

// 错误码 → 提示信息 → 进程返回码 的映射表
typedef struct {
    uint32_t errcode;
    const char *message;
    uint32_t exitcode;
} ErrorInfo;

// 错误表
static const ErrorInfo ERR_TABLE[] = {
    {   0   }
};

// 查找错误码对应错误信息
/* 参数：int errcode，表示错误码 
 * 返回值：一个 ErrorInfo 结构体，包含错误码对应提示信息和进程返回码 */
static const ErrorInfo *find_error_info(uint32_t errcode){
    size_t i;
    for(i=0; i<((sizeof(ERR_TABLE)) / (sizeof(ErrorInfo))); i++){
        if(ERR_TABLE[i].errcode == errcode){
            return &ERR_TABLE[i];
        }
    }
    return NULL;
}


// 函数声明
static const ErrorInfo *find_error_info(uint32_t errcode);
BitInfo *BitInfo_init(void);
void BitInfo_destroy(BitInfo *bitinfo_pointer);
void value_read(BitInfo *bitinfo_pointer);
void analyze_uint32(BitInfo *bitinfo_pointer);
void print_binary(uint32_t *value);
void analyze_set_bits(BitInfo *bitinfo_pointer);
void analyze_zero_bits(BitInfo *bitinfo_pointer);
void analyze_highest_bits(BitInfo *bitinfo_pointer);
void analyze_lowest_bits(BitInfo *bitinfo_pointer);



/* BitInfo 结构体对象创建初始化。
 * 参数：无
 * 返回值：指向一个初始完成的 BitInfo 结构体的指针 */
BitInfo *BitInfo_init(void){
    BitInfo *bitinfo_pointer;
    bitinfo_pointer = malloc(sizeof(BitInfo));
    if(bitinfo_pointer == NULL){
        return NULL;
    }
    bitinfo_pointer->value = 0;
    bitinfo_pointer->set_bits = 0;
    bitinfo_pointer->zero_bits = 0;
    bitinfo_pointer->highest_bit = 0;
    bitinfo_pointer->lowest_bit = 0;
    bitinfo_pointer->error = 0;
    return bitinfo_pointer;
}

/* BitInfo 结构体对象销毁 
 * 参数：BitInfo *bitinfo_pointer，指向欲销毁的 BitInfo 结构体
 * 返回值：无 */
void BitInfo_destroy(BitInfo *bitinfo_pointer){
    free(bitinfo_pointer);
    return;
}

/* 整数读取器，将 stdin 输入的整数存入 BitInfo.value
 * 参数：BitInfo *bitinfo_pointer，指向欲修改的 BitInfo 结构体
 * 返回值：无 */
void value_read(BitInfo *bitinfo_pointer){
    scanf("%"SCNu32"", &bitinfo_pointer->value);
    return;
}

/* 整数分析器 
 * 功能：打印一个整数在机器内部的二进制表示、‘1’位和‘0’位个数、最高位和最低位
 * 参数：BitInfo *bitinfo_pointer，为指向欲打印的结构体的指针 
 * 返回值：无 */
void analyze_uint32(BitInfo *bitinfo_pointer){
    analyze_set_bits(bitinfo_pointer);
    analyze_zero_bits(bitinfo_pointer);
    analyze_highest_bits(bitinfo_pointer);
    analyze_lowest_bits(bitinfo_pointer);
}

/* 打印出二进制序列。
 * 参数：uint32_t *value，为欲分析的整数
 * 返回值：无 */
void print_binary(uint32_t *value){
    int i;
    char condition;
    fprintf(stdout, "\n[Binary]\t");
    for(i=31; i>=0; i--){
        condition = (*value & (UINT32_C(1) << i))? '1':'0' ;
        fprintf(stdout, "%c", condition);
        if(i % 8 == 0 && i != 0){
            printf(" ");
        }
    }
    printf("\n");
    return;
}

/* 分析整数对应二进制表示有多少位是‘1’ 
 * 参数：BitInfo *bitinfo_pointer，为指向欲求整数对应的 BitInfo 结构体的指针
 * 返回值：无 */
void analyze_set_bits(BitInfo *bitinfo_pointer){
    int i;
    int counter=0;
    for(i=31; i>=0; i--){
        if(bitinfo_pointer->value & (UINT32_C(1) << i)){
            counter += 1;
        }
    }
    bitinfo_pointer->set_bits = counter;
    return;
}

/* 分析整数对应二进制表示有多少位是‘0’ 
 * 参数：BitInfo *bitinfo_pointer，为指向欲求整数对应的 BitInfo 结构体的指针
 * 返回值：无 */
void analyze_zero_bits(BitInfo *bitinfo_pointer){
    int i;
    int counter=0;
    for(i=31; i>=0; i--){
        if(!(bitinfo_pointer->value & (UINT32_C(1) << i))){
            counter += 1;
        }
    }
    bitinfo_pointer->zero_bits = counter;
    return;
}

/* 分析整数对应二进制表示的最高位是第几位 
 * 参数：BitInfo *bitinfo_pointer，为指向欲求整数对应的 BitInfo 结构体的指针
 * 返回值：无 */
void analyze_highest_bits(BitInfo *bitinfo_pointer){
    int i;
    for(i=31; i>=0; i--){
        if(bitinfo_pointer->value & (UINT32_C(1) << i)){
            bitinfo_pointer->highest_bit = i;
            break;
        }
    }
    return;
}

/* 分析整数对应二进制表示的最低位是第几位 
 * 参数：BitInfo *bitinfo_pointer，为指向欲求整数对应的 BitInfo 结构体的指针
 * 返回值：无 */
void analyze_lowest_bits(BitInfo *bitinfo_pointer){
    int i;
    for(i=0; i<=31; i++){
        if(bitinfo_pointer->value & (UINT32_C(1) << i)){
            bitinfo_pointer->lowest_bit = i;
            break;
        }
    }
    return;
}

/* 打印 BitInfo 结构体 
 * 参数：BitInfo *bitinfo_pointer，为指向欲打印的 BitInfo 结构体的指针 
 * 返回值：无 */
void print_BitInfo(BitInfo *bitinfo_pointer){
    print_binary(&bitinfo_pointer->value);
    printf("[set_bits]\t%"PRIu32"\n", bitinfo_pointer->set_bits);
    printf("[zero_bits]\t%"PRIu32"\n", bitinfo_pointer->zero_bits);
    if(bitinfo_pointer->set_bits){
        printf("[highest_bit]\t%"PRIu32"\n", bitinfo_pointer->highest_bit);
        printf("[lowest_bit]\t%"PRIu32"\n", bitinfo_pointer->lowest_bit);
    }
    else{
        printf("[highest_bit]\tNo valid value.\n");
        printf("[lowest_bit]\tNo valid value.\n");
    }
}



int main(void){
    BitInfo *bitinfo_pointer;
    // 创建结构体
    bitinfo_pointer = BitInfo_init();
    if(bitinfo_pointer == NULL){
        fprintf(stderr, "malloc fail.\n");
        return MALLOC_FAIL;
    }
    value_read(bitinfo_pointer);
    analyze_uint32(bitinfo_pointer);
    print_BitInfo(bitinfo_pointer);
    BitInfo_destroy(bitinfo_pointer);
    return 0;
}
