This project has been created as part of the 42 curriculum by <oalmadan>

# push_swap

## Description

`push_swap` sorts unique integers using two stacks and the permitted stack
operations. It prints instructions, not the sorted numbers. This repository
contains the mandatory part only; no bonus checker is included.
The goal is to sort the stack with the lowest possible number of operations. During
the evaluation process

## Instructions

Compile with `make` :

```sh
./push_swap 3 2 1
./push_swap "8 -2 5 0"
./push_swap 1 2 3
```

Already-sorted input and no arguments produce no output. Invalid inputs
(including duplicates,out-of-range integers) print
`Error` followed by a newline on standard error.

`make clean` removes object files, `make fclean` removes object files and
the executable, and `make re` rebuilds everything.
## Files

- `main.c`: initialize both stacks, parse input, choose sorting, and clean up.
- `push_swap.h`: linked-list structures and function declarations.
- `parsing/`: parse arguments, signs, digits, and integer boundaries.
- `stack/`: free allocated nodes.
- `operations/`: swap, push, rotate, and reverse-rotate operations.
- `sorting/checks.c`: detect duplicates and already sorted input.
- `sorting/normalize.c`: assign each integer a rank from 0 to n-1.
- `sorting/sort_radix.c`: sort inputs 
- `error/`: print errors and free both stacks.

## Resources
- C manual pages for `malloc`, `free`, and `write`.
- pythion tutor
AI assistance was used to review the existing implementation
