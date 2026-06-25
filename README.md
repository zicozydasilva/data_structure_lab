# CSC 301 Data Structures Lab

Tutor-marked assessment solutions for:

- Question 1: Custom singly linked list in C++
- Question 2: Recursive problem solving in C++

## Files

- `src/linked_list.cpp`: singly linked list implementation and three test sets.
- `src/recursion.cpp`: recursive factorial, Fibonacci, string reversal, and binary search.
- `report/lab_report.md`: written explanations and copied output evidence.
- `report/linked_list_output.txt`: captured output from Question 1.
- `report/recursion_output.txt`: captured output from Question 2.

## Build And Run

```bash
mkdir -p build
clang++ -std=c++17 -Wall -Wextra -pedantic src/linked_list.cpp -o build/linked_list
clang++ -std=c++17 -Wall -Wextra -pedantic src/recursion.cpp -o build/recursion

./build/linked_list
./build/recursion
```
