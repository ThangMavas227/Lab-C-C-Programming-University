
# Test Case Generators (C/C++)

Each generator prints **one test input** to `stdout` following the **exact input format** of the corresponding problem.

## Build

```bash
# C++17 build examples (GCC/Clang)
g++ -O2 -std=c++17 gen_E1.cpp -o gen_E1
g++ -O2 -std=c++17 gen_E2.cpp -o gen_E2
g++ -O2 -std=c++17 gen_E3.cpp -o gen_E3
g++ -O2 -std=c++17 gen_E4.cpp -o gen_E4
g++ -O2 -std=c++17 gen_E5.cpp -o gen_E5
g++ -O2 -std=c++17 gen_E6.cpp -o gen_E6
g++ -O2 -std=c++17 gen_E7.cpp -o gen_E7
g++ -O2 -std=c++17 gen_E8.cpp -o gen_E8
g++ -O2 -std=c++17 gen_H1.cpp -o gen_H1
g++ -O2 -std=c++17 gen_H2.cpp -o gen_H2
g++ -O2 -std=c++17 gen_H3.cpp -o gen_H3
```

> Windows (MinGW): `g++ -O2 -std=c++17 gen_E1.cpp -o gen_E1.exe`

## Usage

All generators accept two optional arguments: `[size] [seed]`
- `size` ∈ `{small, medium, large}` (default: `small`)
- `seed` = unsigned integer (default: time-based; use a fixed seed for reproducibility)

Examples:

```bash
./gen_E5 small         > E5_small.in
./gen_E5 medium 12345  > E5_med_seed12345.in
./gen_H3 large  42     > H3_large_seed42.in    # 200x200 grid
./gen_E6 small         > E6_small.in
```

## Mapping

- E1 — Vowel & Consonant Counter (one line string)
- E2 — Min–Max and First Indices (N, then N integers)
- E3 — Palindrome (alnum-only, case-insensitive) (one line string; often palindromic)
- E4 — Counting Buckets (0..100) (N, then N ints in [0,100])
- E5 — Right Rotation (N K, then N integers)
- E6 — Merge Two Sorted Arrays (N + sorted N, M + sorted M)
- E7 — Run-Length Encoding (string with runs)
- E8 — Most Frequent Character (string of visible ASCII)
- H1 — Longest Substring Without Repeating Characters (string with repeats/unique blocks)
- H2 — Smallest Missing Positive (N with a mix of negatives/zeros/positives)
- H3 — Minesweeper Numbers Generator (grid with '*' mines)

## Tips

- To **stress-test** your solutions, run generators with `medium` or `large` and different seeds.
- Use redirection to save inputs and then run your program with:  
  `./your_solution < E5_small.in > E5_small.out`
- Keep input/output **exactly** as specified by problem statements.
- Haven’t learned file I/O yet? If you have not covered reading from files or using
shell redirection, it’s fine to look it up online or ask tools like GPT, Copilot, Grok
for a minimal example of running programs with stdin/stdout with files (.txt files)
int put by text