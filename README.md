# holbertonschool-sorting_algorithms

## Description
This project focuses on understanding and implementing different sorting algorithms in C.
It also introduces the concept of Big O notation to analyze time complexity and compare
the efficiency of algorithms.

---

## Table of Contents
- [Description](#description)
- [What We Learned From This Project](#what-we-learned-from-this-project)
- [Requirements](#requirements)
- [File Overview](#file-overview)
- [Examples](#examples)
- [Output](#output)
- [Compilation](#compilation)
- [Testing](#testing)
- [Contributors](#contributors)

---

## What We Learned From This Project

- How common sorting algorithms work  
- How to implement sorting algorithms in C  
- The concept of Big O notation  
- How to analyze time complexity (best, average, worst cases)  
- How to work with arrays and doubly linked lists  
- Writing clean and readable code following the Betty style  

---

## Requirements

- Ubuntu 20.04 LTS
- GCC compiler
- Compilation flags:
``` -Wall -Werror -Wextra -pedantic -std=gnu89 ```
- Betty coding style
- No global variables
- Include guards in all header files

---

## File Overview

| File | Description |
|------|-------------|
| `README.md` | Project documentation |
| `sort.h` | Header file with function prototypes and data structures |
| `print_array.c` | Function to print an array of integers |
| `print_list.c` | Function to print a doubly linked list |
| `0-bubble_sort.c` | Bubble sort algorithm |
| `0-O` | Big O notation for Bubble sort |
| `1-insertion_sort_list.c` | Insertion sort for doubly linked list |
| `1-O` | Big O notation for Insertion sort |
| `2-selection_sort.c` | Selection sort algorithm |
| `2-O` | Big O notation for Selection sort |
| `3-quick_sort.c` | Quick sort algorithm |
| `3-O` | Big O notation for Quick sort |

---
## Examples

### Bubble Sort

```c
int array[] = {19, 48, 99, 71, 13};
size_t size = sizeof(array) / sizeof(array[0]);

bubble_sort(array, size);
print_array(array, size);
```
## Output:
```
13, 19, 48, 71, 99

```
## Compilation

Compile all files using:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o sort
```

## Testing

### Run Betty:
```
betty *.c *.h
```

### Run the program:
```
./sort
```

## Contributors 

- **Layla** — [@Laja99](https://github.com/Laja99) 
- **Mohammed** — [@MohammedError](https://github.com/MohammedError)