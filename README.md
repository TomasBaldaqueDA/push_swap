*This activity has been created as part of the 42 curriculum by jose-fgu, toafonso.*

# push_swap

## Description

push_swap sorts a list of integers using two stacks (`a` and `b`) and 11 operations: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`.

The program prints the operations needed to sort stack `a` in ascending order, using as few operations as possible. It has four strategies and chooses one based on how disordered the input is.

## Instructions

Compile:

```bash
make
```

Run:

```bash
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] numbers...
```

- The first number is the top of stack `a`.
- `--adaptive` is the default.
- `--bench` prints the disorder, the strategy used, the total number of operations and the count of each operation to stderr.
- Invalid input (not an integer, out of `int` range, duplicates) prints `Error` to stderr.

Examples:

```bash
./push_swap 2 1 3 6 5 8
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
./push_swap --bench --complex 5 4 3 2 1
```

## Algorithms

Before sorting, each number is replaced by its rank (0 to n-1).

Disorder = number of pairs where a bigger number comes before a smaller one, divided by the total number of pairs, n(n-1)/2. It is measured before any operation.

### Simple — selection sort, O(n²)

Find the smallest number in `a`, rotate it to the top (`ra` or `rra`, whichever is shorter) and push it to `b`. Repeat until `a` is empty, then push everything back with `pa`.

n numbers × up to n/2 rotations each = O(n²) operations. Space: O(n).

### Medium — chunks, O(n√n)

1. Split the ranks into chunks of 2√n. Go through `a`: if the top number is in the current chunk, `pb`, otherwise `ra`. If the pushed number is in the lower half of the chunk, `rb` sends it to the bottom of `b`.
2. Find the largest number in `b`, rotate it to the top (`rb` or `rrb`) and `pa`. Repeat until `b` is empty.

There are about √n/2 chunks and each one takes at most one pass over `a` (n operations). In step 2 the largest number is always near the top or the bottom of `b`, at most about one chunk (2√n) away. Both steps are O(n√n). Space: O(n).

### Complex — LSD radix sort, O(n log n)

Ranks fit in log₂(n) bits. For each bit, from the lowest: numbers with the bit at 0 go to `b` (`pb`), the others stay in `a` (`ra`). Then push everything back with `pa`.

log₂(n) passes × about 2n operations = O(n log n). Space: O(n).

### Adaptive (default)

| Disorder | Strategy |
|---|---|
| < 0.2 | simple, O(n²) |
| 0.2 – 0.5 | medium, O(n√n) |
| ≥ 0.5 | complex, O(n log n) |

- Low disorder: the smallest number is usually close to the top, so selection sort needs few rotations.
- Medium disorder: chunks keep the rotations short when part of the input is already in order.
- High disorder: radix sort costs the same whatever the order, so it is the safest choice for random input.

With 5 numbers or fewer, adaptive uses small sorts: 3 numbers in at most 2 operations, 4 or 5 numbers in at most 10. A constant number of operations fits in any of the classes above. Forced flags always use the requested strategy.

## Contributions

We worked side by side on most of the project. Main responsibilities:

- **jose-fgu:** number parsing, stack setup and duplicate check, simple, medium and complex strategies, strategy selection.
- **toafonso:** Makefile, header, error handling, flag parsing, stack operations and operation list, rank indexing, disorder, benchmark, small sorts.

## Resources

- push_swap subject

AI was used to help us understand concepts.