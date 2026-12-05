
# Statistics Calculator

## Overview

This project was developed for MSCS-632:
Advanced Programming Languages, Assignment 7,
at the University of the Cumberlands.

The project demonstrates three programming paradigms
by implementing a statistics calculator in C, OCaml,
and Python.

## Programming Paradigms

| Language | Paradigm |
|---|---|
| C | Procedural |
| OCaml | Functional |
| Python | Object-Oriented |

## Features

- Mean calculation
- Median calculation
- Mode calculation with multiple modes
- Minimum and maximum
- Range and count
- Input validation
- Support for negative integers

## Compilation and Execution

### C

```bash
clang -std=c11 -Wall -Wextra -pedantic c/statistics.c -o c/statistics
./c/statistics
```

Enter the number of integers followed by the dataset.

### OCaml

```bash
ocamlc -o ocaml/statistics ocaml/statistics.ml
./ocaml/statistics
```

### Python

```bash
python3 python/statistics.py
```

## Sample Input

2 4 6 6 8 8 10

## Sample Output

```text
Mean: 6.29
Median: 6.00
Mode: 6, 8

Additional Statistics:
Count: 7
Minimum: 2
Maximum: 10
Range: 8
```

## Mode Convention

When all values in a dataset containing multiple
elements occur only once, the program reports no mode.
A single-element dataset has that element as its mode.

## Development Environment

- Apple MacBook Air (Apple Silicon)
- Apple Clang 13.1.6
- Python 3.9.7
- OCaml
- macOS

## Author

Arjun Tiwari
