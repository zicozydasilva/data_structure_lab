# CSC 301 - Data Structures Lab Report

## Title Page

Course: CSC 301 - Data Structures  
Assessment: Tutor-Marked Assessment  
Student Name: Ogbu Ezekiel  
Registration Number: 301808247  
Matric Number: 2025/A/CSC/0049  
Submission Date: 25th June, 2026

## Question 1: Implementing A Custom Linked List

### Overview

The program in `src/linked_list.cpp` implements a custom singly linked list in
C++. It supports adding nodes to the beginning, middle, and end of the list;
deleting nodes by position or value; displaying all nodes; and handling invalid
operations such as deleting from an empty list.

### Main Operations

- `insertAtBeginning`: creates a new node and makes it the head of the list.
- `insertAfterPosition`: places a new node after a specified zero-based
  position.
- `insertAtEnd`: traverses to the last node and attaches a new node there.
- `deleteByPosition`: removes a node at a specified zero-based position.
- `deleteByValue`: removes the first node that contains the requested value.
- `display`: traverses the list and prints every node.

### Memory Management Explanation

A singly linked list stores data in separate node objects created dynamically on
the heap. Each node contains a value and a pointer to the next node. The list
keeps only the address of the first node, called the head. When a node is added,
memory is allocated using `new`, and the next pointers are adjusted so the new
node becomes part of the chain. When a node is deleted, the previous node is
linked to the deleted node's next node, then the deleted node's memory is
released using `delete`. This prevents memory leaks. Traversal starts from the
head and follows each next pointer until `nullptr` is reached. The destructor
also clears the list so that all dynamically allocated nodes are released before
the program ends.

### Output Evidence

```text
CSC 301 Question 1: Custom Singly Linked List

Test Set 1: Beginning, middle, and end insertion
After insertions: 10 -> 20 -> 30 -> 40
After deleting position 2: 10 -> 20 -> 40

Test Set 2: Delete by value
Initial list: 5 -> 15 -> 25 -> 35
After deleting value 25: 5 -> 15 -> 35
Error: value 100 was not found.

Test Set 3: Error handling
Initial list: empty
Error: cannot delete from an empty list.
After inserting one item: 99
Error: position 5 is outside the list.
Error: position 4 is outside the list.
After deleting value 99: empty
```

## Question 2: Solving Problems Using Recursion

### Overview

The program in `src/recursion.cpp` solves four problems using recursion:
factorial calculation, Fibonacci sequence generation, string reversal, and
binary search.

### Base Cases And Recursive Cases

Factorial:

- Base case: `0!` and `1!` return `1`.
- Recursive case: `n! = n * factorial(n - 1)`.

Fibonacci:

- Base case: `F(0) = 0` and `F(1) = 1`.
- Recursive case: `F(n) = F(n - 1) + F(n - 2)`.

String reversal:

- Base case: an empty string or one-character string returns itself.
- Recursive case: reverse the substring after the first character, then append
  the first character to the end.

Binary search:

- Base case: if the left index passes the right index, the target is not found.
- Base case: if the middle element equals the target, return the middle index.
- Recursive case: search the left half if the target is smaller than the middle
  element; otherwise, search the right half.

### Recursion Versus Iteration

Recursion and iteration are two common ways of repeating operations in a
program. Recursion solves a problem by allowing a function to call itself with a
smaller version of the same problem until a base case is reached. Iteration
solves a problem by using loops such as `for` or `while` to repeat instructions
until a condition becomes false. Recursion is often easier to understand when a
problem has a natural hierarchical or divide-and-conquer structure, such as
tree traversal, factorial calculation, Fibonacci sequence generation, binary
search, and sorting algorithms like quicksort or mergesort. It can make the
solution look closer to the mathematical definition of the problem. However,
recursion creates a new function call each time, so it uses stack memory and may
be slower or unsafe for very large inputs. Iteration is usually better for
simple counting tasks or performance-critical operations. Recursion is preferred
when it improves clarity, reduces complex loop logic, and the input size is
safe for the call stack.

### Output Evidence

```text
CSC 301 Question 2: Recursive Problem Solving

Factorial Tests
0! = 1
5! = 120
7! = 5040

Fibonacci Tests
First 1 number(s): 0
First 5 number(s): 0, 1, 1, 2, 3
First 8 number(s): 0, 1, 1, 2, 3, 5, 8, 13

String Reversal Tests
"" reversed = ""
"data" reversed = "atad"
"recursion" reversed = "noisrucer"

Binary Search Tests
Search 10 in empty array: -1
Search 9 in {3, 6, 9, 12, 15}: 2
Search 7 in {3, 6, 9, 12, 15}: -1
Search 64 in {2, 4, 8, 16, 32, 64, 128}: 5
```

## Conclusion

The linked list program demonstrates dynamic memory allocation, pointer
management, insertion, deletion, traversal, and error handling. The recursion
program demonstrates how base cases stop repeated function calls and how
recursive cases reduce each problem into smaller subproblems.
