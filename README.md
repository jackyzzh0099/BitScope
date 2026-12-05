# BitScope

**Explore computing, one bit at a time.**

![Language](https://img.shields.io/badge/Language-C-blue)
![Standard](https://img.shields.io/badge/Standard-C11-blue)
![Platform](https://img.shields.io/badge/Platform-Linux-lightgrey)
![Status](https://img.shields.io/badge/Status-In%20Development-orange)

## Overview

BitScope is a lightweight, modular, low-level exploration toolkit written in C, designed to reveal how computers represent, manipulate, and interpret data at the bit level.

Rather than treating integers as abstract mathematical values, BitScope examines their underlying bit patterns, making fundamental concepts of computer systems observable through practical experiments.

Inspired by *Computer Systems: A Programmer's Perspective (CS:APP)*, this project bridges the gap between theoretical computer architecture concepts and practical systems programming.

BitScope is intended to evolve alongside the study of computer systems, gradually expanding from integer representation to arithmetic behavior, memory organization, and machine-level operations.

## Features

### Integer Inspector

The Integer Inspector is the first implemented module of BitScope.

- 32-bit unsigned integer analysis
- Binary representation using direct bitwise operations
- Byte-grouped binary visualization
- Counting set bits and zero bits
- Identifying the highest set bit
- Identifying the lowest set bit
- Explicit object lifecycle management

Example output:

```text
Input: 40

[Binary]        00000000 00000000 00000000 00101000
[set_bits]      2
[zero_bits]     30
[highest_bits]  5
[lowest_bits]   3
```

Bit positions are indexed from 0, starting at the least significant bit.

## Project Roadmap

### Phase 1 — Integer Inspector

Inspect the fundamental bit-level representation of integers.

- [x] 32-bit unsigned integer analysis
- [x] Binary visualization
- [x] Set-bit and zero-bit counting
- [x] Highest and lowest set-bit detection
- [x] Object creation and destruction interfaces
- [ ] Signed and unsigned interpretations
- [ ] Hexadecimal representation
- [ ] Robust input validation
- [ ] Edge-case handling
- [ ] Separation of analysis and presentation
- [ ] Comprehensive error handling

### Phase 2 — Arithmetic Lab

Explore how computers perform integer arithmetic under fixed-width constraints.

Planned features:

- Integer addition, subtraction, multiplication, and division
- Signed and unsigned arithmetic comparison
- Signed integer overflow detection
- Unsigned integer wraparound analysis
- Two's complement arithmetic
- Integer truncation and rounding behavior
- Multiplication and division using bit shifts
- Bias-based signed division
- Arithmetic result visualization

The goal is to expose the differences between mathematical arithmetic, hardware behavior, and the rules defined by the C language standard.

### Phase 3 — Bitwise Toolkit

Provide reusable tools for inspecting and manipulating individual bits.

Planned features:

- Bit extraction
- Bit setting and clearing
- Bit toggling
- Bit masking
- Logical and arithmetic shifts
- Circular bit rotation
- Power-of-two detection
- Population count
- Bit reversal
- Bit field extraction

### Phase 4 — Memory Inspector

Explore the relationship between data representation and physical memory organization.

Planned features:

- Byte-level memory inspection
- Little-endian and big-endian representation
- Memory address visualization
- Data type size and alignment analysis
- Structure padding inspection
- Raw object representation
- Hexadecimal memory dumps

### Phase 5 — Floating-Point Inspector

Explore floating-point representation and arithmetic based on IEEE 754.

Planned features:

- IEEE 754 single-precision and double-precision representation
- Sign, exponent, and fraction extraction
- Normalized and denormalized numbers
- Positive and negative zero
- Infinity and NaN
- Floating-point rounding behavior
- Precision loss analysis
- Floating-point arithmetic experiments

### Phase 6 — Machine-Level Explorer

Investigate the relationship between C source code and machine-level execution.

Potential features:

- C and assembly implementation comparisons
- Machine-level arithmetic behavior
- CPU instruction analysis
- Compiler optimization experiments
- Branching and conditional operations
- Hardware-assisted bit operations
- Performance benchmarking

## Design Philosophy

BitScope follows several fundamental software engineering principles.

### Modularity

Each functional component should have a clearly defined responsibility. New features should be introduced without unnecessarily modifying existing components.

### High Cohesion and Low Coupling

Related operations should be grouped together, while dependencies between independent modules should be minimized.

### Separation of Concerns

Data representation, input parsing, computation, error handling, and output presentation should remain logically independent.

### Explicit Resource Management

Object creation and destruction should be managed through clearly defined interfaces, with explicit ownership and predictable resource lifecycles.

### Correctness First

The project prioritizes correctness, predictable behavior, and compliance with the C language standard.

Particular attention is given to:

- Undefined behavior
- Integer overflow
- Invalid bit shifts
- Memory safety
- Type conversions
- Boundary conditions
- Input validation

### Minimal Dependencies

BitScope aims to remain lightweight and relies primarily on the C standard library.

## Planned Architecture

As the project evolves, its architecture is intended to follow the structure below:

```text
BitScope
│
├── CLI Interface
│
├── Core
│   ├── Integer Inspector
│   ├── Arithmetic Lab
│   ├── Bitwise Toolkit
│   ├── Memory Inspector
│   ├── Floating-Point Inspector
│   └── Machine-Level Explorer
│
├── Data Models
│
├── Input & Parsing
│
├── Output & Formatting
│
└── Error Handling
```

The core analysis modules should remain independent of specific presentation interfaces, allowing future integration with graphical interfaces, structured output formats, and other applications.

## Technology Stack

| Component | Technology |
|---|---|
| Programming language | C |
| Language standard | C11 |
| Development environment | Linux |
| Compiler | GCC |
| Build system | Make (planned) |
| Version control | Git |
| Dependencies | C Standard Library |

## Build and Run

Clone the repository:

```bash
git clone <repository-url>
cd BitScope
```

Compile the current Integer Inspector module:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic BitScope_Inspect.c -o bitscope
```

Run:

```bash
./bitscope
```

Enter a 32-bit unsigned integer through standard input.

The build process and command-line interface will evolve as additional modules are introduced.

## Learning Objectives

BitScope serves as both a practical software project and a long-term systems programming laboratory.

The project explores the following areas:

- Computer data representation
- Binary and hexadecimal systems
- Two's complement representation
- Fixed-width integer arithmetic
- Bitwise operations
- IEEE 754 floating-point representation
- Memory organization
- Endianness
- Machine-level programming
- Computer architecture
- Modular software design
- Resource lifecycle management
- Defensive programming
- Systems programming in C

## References

- *Computer Systems: A Programmer's Perspective*, 3rd Edition — Randal E. Bryant and David R. O'Hallaron
- ISO/IEC 9899:2011 — C11 Standard
- IEEE 754 — Standard for Floating-Point Arithmetic
- [GNU Compiler Collection Documentation](https://gcc.gnu.org/onlinedocs/)
- [C Language Reference](https://en.cppreference.com/w/c)

## Development Status

BitScope is currently under active development.

The initial Integer Inspector implementation is available, while its architecture, input validation, error handling, and additional analysis capabilities continue to evolve.

This project is designed for incremental development, with each new module building upon fundamental computer systems concepts.

---

**BitScope — Explore computing, one bit at a time.**