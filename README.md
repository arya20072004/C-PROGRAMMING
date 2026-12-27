# C Programming

Coursework in C: data structures, operating system algorithms and basics, plus three shell scripts.

## Run a program

```bash
gcc sll.c -o sll
./sll            # Windows: .\sll
```

`pipe.c` and `semaphore.c` need Linux, macOS or WSL. For `semaphore.c`, add `-pthread`.

## Data structures

| File | What it does |
|---|---|
| `sll.c`, `sll1.c` | Linked list of club members: insert, delete, reverse, sort and merge |
| `linear.c`, `lqueue.c` | Job queue using an array |
| `circular.c` | Circular job queue |
| `inpost.c` | Infix to postfix |
| `postin.c`, `4.c` | Postfix to infix |
| `tree.c` | Binary tree, with recursive and non-recursive traversals |
| `tree1.c` | Smaller version, recursive only |
| `bst.c`, `3.c` | Dictionary in a binary search tree: insert, delete, copy, mirror and level order |
| `bst1.c` | Binary search tree of numbers |
| `tbt.c`, `tbt1.c` | Threaded binary tree |
| `transpose.c` | Sparse matrix, with simple and fast transpose |
| `1.c`, `sorting.c` | Student records with bubble, selection and insertion sort |

## Operating systems

| File | What it does |
|---|---|
| `fcfs.c` | First come, first served scheduling |
| `srtf.c`, `prac1.c` | Shortest remaining time first scheduling |
| `safety.c`, `prac.c` | Banker's algorithm: is the system in a safe state? |
| `resource.c` | Banker's algorithm with a resource request |
| `page.c` | First in, first out page replacement |
| `lru.c` | Least recently used page replacement |
| `pipe.c` | Parent and child processes talking through a pipe |
| `semaphore.c` | Readers and writers with semaphores |

## Basics

| File | What it does |
|---|---|
| `fact1.c`, `fact2.c` | Factorial, with a loop and with recursion |
| `matrix.c` | Adds two 3x3 matrices |
| `operation.c` | Calculator |
| `string.c` | String operations |
| `swap.c` | Swapping by value and by reference |
| `Record.c` | Student marks |
| `Tictactoe.c` | Tic-tac-toe for two players |

## Shell scripts

| File | What it does |
|---|---|
| `swap.sh` | Swaps two numbers |
| `angstrom.sh` | Checks for a three-digit Armstrong number |
| `sum.sh` | Meant to check for prime numbers |

`allcodes.txt` is a text copy of the assignments.

## Known problems

- `2.c` is unfinished and doesn't compile.
- `sum.sh` only tests whether a number divides by 2, so it calls 9 prime.

---

Made by Arya Borhade. More projects on [my portfolio](https://arya-borhade.vercel.app/).
