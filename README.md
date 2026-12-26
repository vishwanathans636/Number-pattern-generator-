# Number Pattern Generator using Loops

A beginner-friendly C programming mini project for **26GE005 – Problem Solving Using C**. The program uses nested `for` loops to generate a right-angled increasing number pattern.

## Features
- Accepts the number of rows from the user.
- Supports row counts from **1 to 20**.
- Prints numbers from `1` to the current row number.
- Validates input and displays an error message for invalid values.
- Demonstrates variables, `scanf()`, `printf()`, `if-else`, and nested loops.

## Source file
`number_pattern_generator.c`

## Compile and run

Using GCC:

```bash
gcc number_pattern_generator.c -o number_pattern_generator
./number_pattern_generator
```

On Windows (MinGW):

```bash
gcc number_pattern_generator.c -o number_pattern_generator.exe
number_pattern_generator.exe
```

## Sample input

```text
5
```

## Sample output

```text
NUMBER PATTERN GENERATOR
Enter the number of rows (1 to 20): 5

Generated Number Pattern:
1
1 2
1 2 3
1 2 3 4
1 2 3 4 5
```

## Invalid input example

```text
Enter the number of rows (1 to 20): 0
Invalid number of rows. Enter a value from 1 to 20.
```

## Concepts used
- Integer variables
- Input and output
- `if-else` decision making
- `for` loop and nested `for` loops
- Relational operators

## Project scope
Generates a right-angled increasing number pattern. The number sequence starts from 1 in every row. Supported row count: 1–20.

## Team
- VISHWANATHAN S
- MANIKANDAN K
- LITHINPRANAV D

**Course:** 26GE005 – Problem Solving Using C  
**Academic year:** 2026–27 | **Semester:** I
