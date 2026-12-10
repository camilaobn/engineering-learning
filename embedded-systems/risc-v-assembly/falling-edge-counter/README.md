
# RISC-V Assembly — Falling Edge Counter

**Microcontroller-Based Systems | BME**

## Overview

Implementation of a falling-edge counter for a 256-bit sequence stored in memory as eight consecutive 32-bit words.

The objective is to detect transitions from `1` to `0`, including transitions between adjacent words.

## Development Process

1. Analyse the initial RISC-V program and memory layout.
2. Develop a reference algorithm in C++.
3. Translate the algorithm into RISC-V Assembly.
4. Execute and debug the Assembly implementation using QtRvSim.
5. Validate the results using different input patterns.

## Key Concepts

- RISC-V instruction set
- Memory addressing and registers
- Bitwise operations and shifts
- Conditional branches and loops
- Subroutines and calling conventions
- Processor datapath and ALU

## Results

The original 256-bit dataset contains **55 falling-edge transitions**.

Additional test cases documented in the report cover:

- All-zero input
- Transitions between consecutive words
- Maximum falling-edge count
- A test case containing 77 transitions

## Project Files

- [C++ reference implementation](src/falling_edges.cpp)
- [RISC-V Assembly implementation](src/falling_edges_riscv.s)
- [Technical report](docs/falling_edges_report.pdf)

## Tools

- C++
- RISC-V Assembly
- QtRvSim

## Context

Academic assignment developed as part of the Microcontroller-Based Systems course at Budapest University of Technology and Economics.
