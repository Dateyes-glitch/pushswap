# Push Swap

A sorting algorithm implementation that sorts a stack of integers using a limited set of operations.

## Description

Push Swap is a project that implements an efficient sorting algorithm for a stack of integers using only a specific set of operations. The goal is to sort the stack with the minimum number of operations possible.

## The Problem

You have two stacks (A and B) and a set of operations to manipulate them. The goal is to sort stack A in ascending order using the minimum number of operations.

## Available Operations

- **sa** (swap a): Swap the first two elements at the top of stack A
- **sb** (swap b): Swap the first two elements at the top of stack B
- **ss** (swap both): sa and sb at the same time
- **pa** (push a): Take the first element at the top of B and put it at the top of A
- **pb** (push b): Take the first element at the top of A and put it at the top of B
- **ra** (rotate a): Shift up all elements of stack A by 1 (first element becomes last)
- **rb** (rotate b): Shift up all elements of stack B by 1 (first element becomes last)
- **rr** (rotate both): ra and rb at the same time
- **rra** (reverse rotate a): Shift down all elements of stack A by 1 (last element becomes first)
- **rrb** (reverse rotate b): Shift down all elements of stack B by 1 (last element becomes first)
- **rrr** (reverse rotate both): rra and rrb at the same time

## Algorithm

The implementation uses a hybrid approach combining multiple strategies:

1. **Indexing**: Convert all numbers to their sorted position indices
2. **Chunking**: Divide the stack into chunks for efficient sorting
3. **Optimization**: Use different algorithms based on stack size:
   - Small stacks (≤ 3): Simple algorithm
   - Medium stacks (≤ 5): Optimized for 5 operations or less
   - Large stacks: Chunk-based algorithm

## Features

- **Efficient Sorting**: Optimized algorithms for different stack sizes
- **Operation Counting**: Tracks and displays the number of operations used
- **Input Validation**: Handles various input formats and error cases
- **Memory Management**: Proper memory allocation and cleanup
- **Performance Optimization**: Minimizes operation count for efficiency

## Usage

```bash
./push_swap [numbers...]
```

### Examples

```bash
# Sort a list of numbers
./push_swap 2 1 3 6 5 8

# Sort with negative numbers
./push_swap -2 1 -3 6 -5 8

# Sort a single number
./push_swap 42

# Sort with duplicates (will show error)
./push_swap 2 1 2 3
```

## Installation

```bash
make
```

## Build Commands

- `make`: Build the project (includes ft_printf dependency)
- `make clean`: Remove object files
- `make fclean`: Remove object files and executable
- `make re`: Rebuild the project

## Input Format

The program accepts integers as command line arguments:
- Numbers can be positive or negative
- Duplicates are not allowed
- Numbers must fit within int range
- Arguments are parsed as space-separated integers

## Output

The program outputs the sequence of operations needed to sort the stack:

```
ra
pb
sa
pa
ra
```

## Error Handling

The program handles various error cases:
- Invalid arguments (non-numeric values)
- Duplicate numbers
- Numbers outside int range
- Memory allocation failures
- Empty input

## Performance Targets

The program aims to meet these performance targets:
- **3 numbers**: ≤ 3 operations
- **5 numbers**: ≤ 12 operations
- **100 numbers**: ≤ 700 operations
- **500 numbers**: ≤ 5500 operations

## Testing

You can test the program with various inputs:

```bash
# Test with random numbers
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l

# Test with checker program (if available)
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG

# Test edge cases
./push_swap 1
./push_swap 1 2
./push_swap 2 1
./push_swap 1 2 3
./push_swap 3 2 1
```

## Project Structure

```
push_swap/
├── main.c              # Main program entry point
├── stack.h             # Header file with structures and function declarations
├── operations.c        # Stack manipulation operations
├── sorting.c           # Sorting algorithms
├── indexing.c          # Number indexing functions
├── input.c             # Input parsing and validation
├── utils.c             # Utility functions
└── Makefile
```

## Dependencies

- **ft_printf**: Custom printf implementation (automatically cloned during build)
- **Standard C Library**: For basic operations

## Algorithm Details

### Small Stacks (≤ 3 elements)
Uses a simple algorithm with predefined patterns for optimal sorting.

### Medium Stacks (≤ 5 elements)
Implements a specialized algorithm that guarantees sorting in 12 operations or less.

### Large Stacks
Uses a chunk-based approach:
1. Divide the stack into chunks
2. Push elements to stack B in chunks
3. Sort each chunk efficiently
4. Merge back to stack A

## Author

Created as part of the 42 school curriculum. 