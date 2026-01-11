# Push_swap

*This project has been created as part of the 42 curriculum by cramadan.*

## Description
The goal of this project is to sort data on a stack, with a limited set of instructions, using the lowest possible number of actions. To succeed, you have to manipulate various types of algorithms and choose the most appropriate solution for an optimized data sorting.

The program works with two stacks:
*   **Stack A:** Contains a random amount of non-duplicated integers.
*   **Stack B:** Initially empty.

**Allowed operations:**
*   `sa`, `sb`, `ss`: Swap the first two elements.
*   `pa`, `pb`: Push the top element to the other stack.
*   `ra`, `rb`, `rr`: Rotate the stack up (first becomes last).
*   `rra`, `rrb`, `rrr`: Reverse rotate the stack down (last becomes first).

The sorting logic implemented is a **Chunk Sort** (Butterfly algorithm) for large datasets and optimized ad-hoc sorts for small sets (3 and 5 numbers).

## Instructions

### Compilation
Use the provided `Makefile` to compile the project.

```bash
make        # Compiles the main push_swap program
make bonus  # Compiles the checker program
make clean  # Removes object files
make fclean # Removes object files and executables


Execution
1. push_swap
Outputs the instructions to sort the given integers.

./push_swap 2 1 3 6 5 8

2. checker
Takes the integers as arguments, reads instructions from stdin, and displays OK if sorted or KO if not.

ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG

Resources & AI Usage

References
Doubly Linked Lists: https://www.geeksforgeeks.org/dsa/linked-list-data-structure/
Time Complexity (Big O): Big O Cheat Sheet

AI Usage
Artificial Intelligence was used primarily as a research tool to gather information on sorting algorithms and to clarify standard C language concepts and syntax.