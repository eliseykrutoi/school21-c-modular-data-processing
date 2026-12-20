# Modular Data Processing in C

**School 21 Intensive · D09T06 · Elisei Lebedev**

Three command-line programs share the same C modules. One normalizes a sequence of numbers, another evaluates a statistical rule, and the third combines both steps with sorting. Running them side by side shows how changing the scale of the data can change the result.

[Browse the original solutions](https://github.com/eliseykrutoi/school21-c-modular-data-processing/tree/10e4102775070efd98049394a3502fee2a5f0800/src) · [See the current source](https://github.com/eliseykrutoi/school21-c-modular-data-processing/tree/main/src)

## Build and run

Use a C11 compiler such as Clang or GCC and GNU Make. Run these commands from the repository root.

```sh
make
printf '3\n2 3 4\n' | ./build/normalize
printf '3\n2 3 4\n' | ./build/decision
printf '3\n2 3 4\n' | ./build/Quest_3
```

Each program reads a count followed by that many numbers from standard input. Run `make clean` to remove the executables.

## Why the results differ

| Program | What it does with the same three numbers | Result |
| --- | --- | --- |
| [normalize](./src/data_module/data_module_entry.c) | Maps the minimum to 0 and the maximum to 1. | `0.00 0.50 1.00` |
| [decision](./src/yet_another_decision_module/yet_another_decision_module_entry.c) | Evaluates the original values, whose mean is 3. | `YES` |
| [Quest_3](./src/main_executable_module/main_executable_module.c) | Prints the data at each stage and evaluates the sorted, normalized values. | `ERROR` |

The [decision function](./src/yet_another_decision_module/decision.c) compares the mean with a fixed threshold. Normalization brings the mean down to 0.5, below that threshold. Sorting leaves the mean unchanged. The combined program uses the original label `ERROR` for a negative decision, even when the input is valid.

## Changes since the intensive

- [Shared input](./src/data_libs/data_io.c) checks the count before allocating memory and rejects malformed numbers, infinities and NaNs.
- [Normalization](./src/data_module/data_process.c) handles very large values of opposite signs. For example, subtracting −1e308 from 1e308 overflows a double. Halving the values before subtraction preserves their relative positions and gives a midpoint of 0.5.
- [Bubble sort](./src/data_libs/data_sort.c) stops after a pass with no swaps.
- The [root Makefile](./Makefile) builds all three programs. The original command `make -C src/main_executable_module` still builds just the combined program.

## Verification

All 256 local checks passed in both a standard build and a Clang build with AddressSanitizer and UndefinedBehaviorSanitizer. They covered input errors, constant sequences, extreme values, sorting and both decision outcomes. On 60 additional comparisons, the combined program matched the original output after whitespace was normalized.

[Previous project · Matrices and Memory Management in C](https://github.com/eliseykrutoi/school21-c-matrices-and-memory)
