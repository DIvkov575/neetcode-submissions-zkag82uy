# LeetCode / NeetCode solutions

Synced by [leet-cli](https://github.com/DIvkov575/leet-cli). Each problem has:

- `<id>-<slug>.md` — the problem statement
- `<id>-<slug>.cpp` — the C++ starter stub **plus an embedded test harness**, with the statement as a leading `//` comment block
- `<id>-<slug>.tests.txt` — the raw example test cases, with the statement prepended as `#` comments

## How to test a solution

1. Open the `.cpp` file and fill in the `Solution` method body.
2. Compile and run it — the file has its own `main()` that runs the example
   cases and prints pass/fail:

   ```sh
   c++ -std=c++17 1-two-sum.cpp -o /tmp/sol && /tmp/sol
   ```

   Output looks like:

   ```
   case 1: PASS  got=[0,1]
   case 2: PASS  got=[1,2]
   3/3 passed
   ```

Cases where the expected output could not be parsed print `ran  got=...`
instead of PASS/FAIL, so you can still eyeball the result. Problems whose
signatures the generator can't yet emit (linked lists, trees) contain the
example cases as a comment instead of a runnable harness.

Some problems have no official C++ starter (LeetCode Premium, SQL/Database, or
JavaScript-only). For Premium ones a community C++ solution from
[neetcode-gh/leetcode](https://github.com/neetcode-gh/leetcode) is substituted
where available (noted in the file header); the rest carry a placeholder `.cpp`
explaining why. See `MISSING.md` for the full list, grouped by reason.

## Shortcuts

- `leet solve <slug> -o` scaffolds a problem locally (cache-first) and opens
  it in your editor.
- `leet test <slug>` compiles the scaffolded solution and runs its harness
  (exits non-zero if any case fails).
