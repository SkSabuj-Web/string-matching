# String Matching Using KMP Algorithm

A C implementation of Linear and Circular String Matching using the **Knuth-Morris-Pratt (KMP) Algorithm**.

## Features
- Linear Pattern Matching
- Circular Pattern Matching
- LPS (Longest Prefix Suffix) Array
- Overlapping Pattern Detection
- File Input Handling
- Basic Study of Rabin-Karp Algorithm

## Technologies
- C Programming
- GCC Compiler

## Input Format

Input is read from `input.txt`.

```text
ATATAT
ATA
```

## Sample Output

```text
Linear Matching: 0 2
Circular Matching: 0 2 4
```

## Complexity Analysis

| Operation | Time Complexity |
|---|---|
| LPS Construction | O(M) |
| Linear KMP | O(N) |
| Circular KMP | O(N + M) |
| Overall | O(N + M) |

## How to Run

```bash
gcc main.c -o main
./main
```



## Author

**Sk Sabuj**

## Repository

[GitHub - String Matching](https://github.com/SkSabuj-Web/string-matching)
