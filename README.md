# ul_workshop

A small C++ console program that reads a square matrix and calculates the sum
of its main diagonal, from the top-left corner to the bottom-right corner.

## What the program does

`test.cpp` prompts for the matrix size, reads that many integers for each row,
and adds the entries whose row and column indexes match. It then prints the
main diagonal sum.

For example, given this matrix:

```text
1 2 3
4 5 6
7 8 9
```

the program prints:

```text
Sum of diagonal: 15
```

## Build and run

You need a C++ compiler. From the repository directory, compile and run with
`clang++`:

```sh
clang++ test.cpp -o test
./test
```

If you use `g++`, replace `clang++` in the build command with `g++`. The
Visual Studio Code build task in `.vscode/tasks.json` uses `/usr/bin/clang++`
to compile the currently active C++ file.

When prompted, enter the matrix dimension and then its values row by row. For
example, enter `3` followed by nine integers for a 3-by-3 matrix.

## Repository contents

- `test.cpp` — source code for the matrix diagonal sum program.
- `.vscode/tasks.json` — Visual Studio Code C++ build task configuration.

The repository does not include external library dependencies or automated
tests.
