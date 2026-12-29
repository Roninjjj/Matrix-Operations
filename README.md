# Matrix Operations

A C++ console application developed for the CSE231s Computer Programming
project. It reads matrices and operations in a compact string format, supports
real and complex numbers, and prints the result or `ERROR` for invalid input.

**Course:** CSE231s – Computer Programming  
**Program:** Sophomore Electrical Specialized Programs – Fall 2026  
**Institution:** Ain Shams University  
**Project Supervisor:** Dr. Bassem A. Abdullah  
**Project Specification:** [CSE231s Computer Programming - Project.pdf](https://drive.google.com/file/d/1ZSr8qsfzHkh_V5G2w96xhFIvMmw8dzNR/view?usp=drive_link)
## Purpose

The project applies fundamental object-oriented programming concepts to a
matrix calculator. It was created as a team programming assignment to practice
parsing, class design, operator implementation, validation, testing, and
presenting a complete software solution.

## Features

- Matrix addition, subtraction, multiplication, and division
- Non-negative-integer matrix powers
- Matrix transpose
- Determinant and inverse calculations
- Real and complex matrix elements
- Matrix input for dimensions up to 100 x 100
- Inline string output in the project-defined matrix format
- Input and dimension validation with uppercase `ERROR` output
- Object-oriented `Matrix` and `Complex` classes
- Separate unit-test programs for individual operations
- Copilot-assisted test data and test runners

> [!NOTE] 
> Teammates contributed their respective .cpp modules; GitHub integration and version control were managed by Abdelrhman Ahmed and Ahmed Mahmoud Saeed. More info about the task distribution can be found in the PDF.

## Design Diagram

<img width="1344" height="756" alt="4fad1a0d-9664-49b9-9e53-04d9a570fe0c" src="https://github.com/user-attachments/assets/52b9fea0-a627-4ca4-8ea3-dca2b4dbd0da" />

## Supported Input

Matrices use this format:

```text
[10 2.13 3;-5 0 4;16.5 1 8]
```

Rows are separated by `;`, values by spaces, and values may be real or complex.
Examples of complex values include `2+3i`, `-4i`, `3.4i+2.3` and `1-i`.

The program reads the first matrix, an operator, and any extra required input
directly from standard input:

| Operator | Extra input | Action |
|---|---|---|
| `+` | A second matrix | Add matrices |
| `-` | A second matrix | Subtract matrices |
| `*` | A second matrix | Multiply matrices |
| `/` | A second matrix | Divide by the second matrix |
| `^` | A non-negative integer | Raise to a power |
| `T` | None | Transpose |
| `D` | None | Calculate determinant |
| `I` | None | Calculate inverse |

## Examples

### Addition

```text
Input:
[1 -2.5 3;4 5.25 6;7 8 9.12]
+
[3 4.2 10.2;12 -1 0;67 2 13]

Output:
[4 1.7 13.2;16 4.25 6;74 10 22.12]
```

### Power

```text
Input:
[1 -2.5;4 5.2]
^
2

Output:
[-9 -15.5;24.8 17.04]
```

### Transpose

```text
Input:
[1 -2.5;4 5.2]
T

Output:
[1 4;-2.5 5.2]
```

### Determinant

```text
Input:
[1 -2.5;4 5.2]
D

Output:
15.2
```

### Error

```text
Input:
[1 -2.5 10;4 5.2]

Output:
ERROR
```

## Build

Use a C++ compiler with C++11 or a later standard.

```bash
g++ main.cpp \
  free_functions/*.cpp \
  classes/complex_functions/*.cpp \
  classes/matrix_functions/*.cpp \
  -o matrix_app
```

Run the program:

```bash
./matrix_app
```

Windows users with MinGW can use the same command in an appropriate terminal.

## Testing

The `tests/` directory contains focused test programs for parsing and each major
matrix operation. Example:

```bash
g++ tests/Copilot_tests/run_cpp_tests.cpp
  -o tests

./tests
```

## Project Structure

```text
MatrixOperations/
├── main.cpp
├── free_functions/
│   ├── parse_matrix.cpp
│   ├── parse_complex.cpp
│   ├── take_user_input.cpp
│   └── split.cpp
├── classes/
│   ├── matrix_functions/
│   │   └── Matrix.cpp and operation implementations
│   └── complex_functions/
│       └── Complex.cpp
└── tests/
    ├── Operation-specific test programs
    └── Copilot_tests/
```

## Team



| Team member | Student ID | Github username
|---|---|---|
| Abdelrhman Ahmed Mahmoud | 2500355 | [Roninjjj](https://github.com/Roninjjj)
| Retaj Mohamed Ahmed | 2500441 | [retajmohamed86](https://github.com/retajmohamed86)
| Ahmed Mahmoud Saeed | 2500103 | [Mido226](https://github.com/Mido226)
| Hager Mmdouh Sayed | 2501173 | [hcger8990-a11y](https://github.com/hcger8990-a11y)
| Mahmoud Yasser El-Sadek | 2500761 | N/A 
| Habiba Khaled Abdelrahim | 2500252 | [habiba142](https://github.com/hbybtkhald142-design)

## Project Demonstration

- YouTube video: https://youtu.be/iXyBETTFKFQ

## Acknowledgments

Special thanks to our Computer Programming professor, Dr. Bassem. A. Abdullah, and course staff for their guidance
and evaluation.
