*This project has been created as part of the 42 curriculum by tait-si and rhadani.*

# push_swap

## Description

`push_swap` is a 42 project about sorting a list of integers using two stacks and a limited set of stack operations. The objective is to produce a sequence of operations that sorts the values in ascending order while respecting the rules defined by the project subject.

This repository contains the work completed by **tait-si** and **rhadani**.

## Team and Work Distribution

We split the project into two parts to be equilibr both of learners to understand the project:

| Login     | Assigned part                        |
| --------- | ------------------------------------ |
| `tait-si` | Easier part of the project           |
| `rhadani` | More challenging part of the project |

Both parts contribute to the same project.

## Technical Choices

### Data structure: singly linked list

We used a **singly linked list** to represent the stack.

Each node contains:

- `value`: the integer stored in the node.
- `index`: the index or rank associated with the value.
- `next`: a pointer to the next node.

A singly linked list lets us manage the stack dynamically by connecting nodes and updating pointers.

## Instructions

### Compilation

Compile the project from the repository root:

```bash
make && make clean
```

```bash
cc main.c push_swap
```

### Execution

Run the program with integer arguments:

```bash
./a.out 2 4 1 0 9 3 6
```

Use input formats supported by the implementation and described in the project subject.

## Known Limitations

The following features and input cases were **not implemented** in this version:

- **Benchmark flag:** We did not implement the benchmark flag.
- **Flexible flag handling:** Flag handling was not made flexible.
- **Several numbers inside one quoted argument:** We did not handle input such as:
  ```bash
  ./a.out 2 4 1 "0 9 3" 6
  ```
  Our implementation does not parse the space-separated values inside that quoted argument. Based on our reading of the project subject and evaluation sheet, we did not identify this specific mixed-argument format as an explicit requirement, so we focused on the cases stated in those documents.

These limitations are documented to make the scope of our work clear.

## Resources

- The official `push_swap` project subject and evaluation sheet provided by 42.
- `malloc(3)` and `free(3)` manual pages for dynamic memory allocation and deallocation.
- C standard library documentation.

### Use of AI

AI tools were used as learning and support tools during development, including:

- Explaining C concepts, pointers, structures, and singly linked lists.
- Helping us understand compiler errors and memory-management issues.
- Reviewing selected code snippets and discussing possible fixes.

The implementation, testing, and project decisions remain the responsibility of the authors. AI assistance was not used as a substitute for understanding the code.

### Peer that helps us to continue working on this project are

1 - irichi
2 - aelhajji
3 - amaghchi
4 - ottouije
5 - ywasfy
6 - zatahri
7 - zel-atma
8 - momellou

## Authors

- **tait-si**
- **rhadani**

This project was completed as part of the 42 Network curriculum.
