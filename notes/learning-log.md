# Learning log

Short notes on what I worked on, what broke, and what I need to revisit.

## 2026-11-23

First proper C++ session (~2 hours). Got official ACs on three problems, though none were completely unaided yet.

- CSES 1621 (Distinct Numbers) — [submission](https://cses.fi/problemset/result/19423960/), AC. Looked up the structure since I wasn't sure how to set up vector input on my first problem. First CSES submission failed to compile because I only had `#include <iostream>` (macOS Clang compiled it anyway, GCC didn't). Added `<vector>` and `<algorithm>` and it passed.
- AtCoder ABC061 B (Counting Roads) — [submission](https://atcoder.jp/contests/abc061/submissions/81039520), AC (1 ms). Used a quick syntax reference for reading pairs and sizing a vector, then wrote the logic myself. Initially thought I'd need to store the cities and roads, then realised I just need to increment counts for both endpoints as each road comes in (O(N + M)).
- CSES 1646 (Static Range Sum Queries) — [submission](https://cses.fi/problemset/result/19424196/), AC. Wrote the first version from scratch without looking up code, then fixed three bugs caught by local sanitizer tests and hints: `int` overflow on large sums (switched to `long long`), out-of-bounds access on 1-based queries (resized `num` and `sums` to `n + 1`), and subtracting `sums[a]` instead of `sums[a - 1]`. Took a bit to see why `a - 1` works, then clicked — you only want to remove elements strictly before `a`.

Next session: try an unseen prefix-sum or sorting problem cold without syntax hints.

## 2026-11-28

First cold Codeforces session (~2 hours active, 12:09–14:13). Solved a 900 and a 1000 without any external help or syntax lookups, then hit a wall on an 1100.

- Codeforces 580A (Kefa and First Steps, 900) — unseen, solved cold in ~22 min. Passed 4/4 local tests with ASan/UBSan (O(n) time, O(1) space). First test run failed only because I'd left a debug `cout` inside the loop. Confirmed official AC on Codeforces.
- Codeforces 339B (Xenia and Ringroad, 1000) — unseen, worked out the circular wrap-around maths completely solo (~55 min, O(m) time, O(1) space). Passed 3/3 local tests, then a 60k-task stress test caught `int` overflow on `time` (`2147399999 + 99999`). Changed `time` to `long long`, passed the stress test cleanly, and confirmed official AC on Codeforces.
- Codeforces 1914C (Quests, 1100) — unfinished cold attempt (~30 min). Got the multi-testcase and `vector<pair<int, int>>` input set up cleanly without looking up syntax, then got stuck trying to simulate moves step by step with a `done` array. Felt like I'm fine with maths/logical scan problems, but weak at greedy — need to actually study greedy framing before retrying this one.

## 2026-12-02

Pre-work cold session (~44 min, 10:05–10:49), followed by upsolving later the same day.

- Codeforces 1917B (Erase First or Second Letter, 1100) — unseen, unfinished cold H0 attempt (~44 min) using local 2-step lookahead, which missed repeated 2nd-letter deletions (`28` vs `50`, `57` vs `210`). Later upsolved after learning the first-occurrence `n - i` / `distinct` invariant and `s[i] - 'a'` indexing; officially accepted on Codeforces.
- Codeforces 1914C (Quests, 1100) — second attempt after getting the prefix-unlock greedy idea, still unfinished (off-by-one loop bound `min(k, n) - 1`, mutating `k`, inner loop scanning locked quests, `int` accumulator).

## 2026-12-14

- Codeforces 3A (Shortest path of the king, 1000) — solved independently and officially accepted on Codeforces. Wrote the move-by-move greedy path myself (`L`/`R`/`U`/`D` and diagonals from ASCII coordinate diffs). Local straight-line tests (`d1 -> a1`, `a1 -> a4`) caught `&&` instead of `||` in the main `while` condition; fixed that one operator and passed all 4 sample/edge tests plus 11 mixed-direction optimality checks before submitting.

## 2026-12-15

- Bulbs (Udemy / Coding Minutes greedy exercise) — solved on my own first with an O(n^2) simulation (fixed an `a[j] == 0` vs `a[j] = 0` typo to pass Udemy's tests). After a parity nudge about $n \le 10^5$ timing out on a real judge, rewrote it in O(n) time / O(1) space by checking `min % 2` against `a[i]` instead of flipping the remaining array. Passed Udemy and local tests.
- LeetCode 1326 (Minimum Number of Taps to Open to Water a Garden, Hard) — [submission](https://leetcode.com/problems/minimum-number-of-taps-to-open-to-water-a-garden/submissions/2217384543/), officially accepted on LeetCode (43/43 test cases, 24 ms, 19.94 MB). Used a right-to-left greedy interval cover starting from `end = n` and repeatedly picking the tap reaching `>= end` with the smallest start (O(n^2)). Note from local review: `cover.erase(...)` shrinks the vector while the loop still checks `i < n + 1`, so on multi-tap cases that reads past the end of `cover` (and an O(n) linear version is also possible).
