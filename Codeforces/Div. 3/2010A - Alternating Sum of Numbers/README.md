# A. Alternating Sum of Numbers
 
| Field | Value |
|---|---|
| **Contest** | [2010](https://codeforces.com/contest/2010) |
| **Problem** | [2010A — Alternating Sum of Numbers](https://codeforces.com/contest/2010/problem/A) |
| **Rating** | 800 |
| **Tags** | brute force, implementation, math |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 31 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 2 seconds | 256 megabytes |

---

You are given a sequence of integers. Output the *alternating* sum of this sequence. In other words, output `a₁ - a₂ + a₃ - a₄ + a₅ - …`. That is, the signs of plus and minus alternate, starting with a plus.

## Input

The first line of the test contains one integer `t` ( `1 ≤ t ≤ 1000` ) — the number of test cases. Then follow `t` test cases.

The first line of each test case contains one integer `n` ( `1 ≤ n ≤ 50` ) — the length of the sequence. The second line of the test case contains `n` integers `a₁, a₂, …, aₙ` ( `1 ≤ aᵢ ≤ 100` ).

## Output

Output `t` lines. For each test case, output the required alternating sum of the numbers.

## Examples

**Example:**

```
4
4
1 2 3 17
1
100
2
100 100
5
3 1 4 1 5
```

**Output:**

```
-15
100
0
10
```

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2010/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
