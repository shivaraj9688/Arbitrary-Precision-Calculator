# Arbitrary Precision Calculator (APC) in C

## Overview

The Arbitrary Precision Calculator (APC) is a command-line calculator developed using Advanced C concepts. It performs arithmetic operations on large integers that exceed the range of standard C integer data types.

The project uses a **Doubly Linked List** to store individual digits of numbers and perform arithmetic operations digit by digit.

## Features

- **Addition (+):** Adds two large integers using carry propagation.
- **Subtraction (-):** Subtracts large integers using borrow handling.
- **Multiplication (*):** Performs multiplication using partial products.
- **Division (/):** Performs integer division using repeated subtraction.
- Supports positive and negative integer inputs.
- Validates command-line arguments and numeric input.
- Handles division-by-zero errors.
- Uses dynamic memory allocation for linked-list nodes.

## Technologies Used

- Programming Language: C
- Concepts: Advanced C, Data Structures
- Data Structure: Doubly Linked List
- Memory Management: Dynamic Memory Allocation
- File Organization: Modular Programming
- Build Tool: Makefile
- Compiler: GCC

## Project Structure

```text
APC/
│
├── main.c
├── apc.h
├── list.c
├── input.c
├── addition.c
├── subtraction.c
├── multiplication.c
├── division.c
└── Makefile
```

## Compilation

Compile the project using the Makefile:

```bash
make
```

To remove object files and the executable:

```bash
make clean
```

## Execution

Run the calculator using command-line arguments:

```bash
./apc 123456789012345 + 987654321098765
```

### Sample Operations

```bash
./apc 123456789 + 987654321
./apc 987654321 - 123456789
./apc 123456789 * 987654321
./apc 987654321 / 123456789
./apc -500 + 200
./apc -500 * 200
```

## Key Concepts Implemented

- Doubly linked lists for storing large integer digits.
- Pointers for traversing and manipulating linked-list nodes.
- Dynamic memory allocation using `malloc()` and `free()`.
- Carry and borrow mechanisms for arithmetic operations.
- Modular programming using separate source and header files.
- Command-line argument handling using `argc` and `argv`.
- Input validation and error handling.
- Makefile-based compilation.

## Key Challenges & Learnings

- Implementing arithmetic operations without relying on built-in integer arithmetic for the complete number.
- Managing carry and borrow operations across multiple digits.
- Designing doubly linked lists for forward and backward traversal.
- Implementing multiplication through partial products and positional shifts.
- Understanding long division using repeated subtraction.
- Managing dynamically allocated memory and maintaining correct head, tail, previous, and next pointers.
- Handling positive and negative numbers through separate sign management.

## Outcome

Successfully developed a modular Arbitrary Precision Calculator capable of performing addition, subtraction, multiplication, and integer division on large numbers using doubly linked lists.

## Author

Shivaraj Yechhi
