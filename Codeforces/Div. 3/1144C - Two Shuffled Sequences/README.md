# C. Two Shuffled Sequences
 
| Field | Value |
|---|---|
| **Contest** | [1144](https://codeforces.com/contest/1144) |
| **Problem** | [1144C — Two Shuffled Sequences](https://codeforces.com/contest/1144/problem/C) |
| **Rating** | 1000 |
| **Tags** | constructive algorithms, sortings |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 328 ms |
| **Memory** | 22700 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 2 seconds | 256 megabytes |

---

Two integer sequences existed initially — one of them was **strictly** increasing, and the other one — **strictly** decreasing.

Strictly increasing sequence is a sequence of integers `[x₁ < x₂ < … < xₖ]`. And strictly decreasing sequence is a sequence of integers `[y₁ > y₂ > … > yₗ]`. Note that the empty sequence and the sequence consisting of one element can be considered as increasing or decreasing.

They were merged into one sequence `a`. After that sequence `a` got shuffled. For example, some of the possible resulting sequences `a` for an increasing sequence `[1, 3, 4]` and a decreasing sequence `[10, 4, 2]` are sequences `[1, 2, 3, 4, 4, 10]` or `[4, 2, 1, 10, 4, 3]`.

This shuffled sequence `a` is given in the input.

Your task is to find **any** two suitable initial sequences. One of them should be **strictly** increasing and the other one — **strictly** decreasing. Note that the empty sequence and the sequence consisting of one element can be considered as increasing or decreasing.

If there is a contradiction in the input and it is impossible to split the given sequence `a` to increasing and decreasing sequences, print "`NO`".

## Input

The first line of the input contains one integer `n` ( `1 ≤ n ≤ 2 · 10⁵` ) — the number of elements in `a`.

The second line of the input contains `n` integers `a₁, a₂, …, aₙ` ( `0 ≤ aᵢ ≤ 2 · 10⁵` ), where `aᵢ` is the `i` -th element of `a`.

## Output

If there is a contradiction in the input and it is impossible to split the given sequence `a` to increasing and decreasing sequences, print "`NO`" in the first line.

Otherwise print "`YES`" in the first line and **any** two suitable sequences. Note that the empty sequence and the sequence consisting of one element can be considered as increasing or decreasing.

In the second line print `nᵢ` — the number of elements in the **strictly increasing** sequence. `nᵢ` can be zero, in this case the increasing sequence is empty.

In the third line print `nᵢ` integers `inc₁, inc₂, …, incₙ_ᵢ` in the **increasing** order of its values ( `inc₁ < inc₂ < … < incₙ_ᵢ` ) — the **strictly increasing** sequence itself. You can keep this line empty if `nᵢ = 0` (or just print the empty line).

In the fourth line print `nd` — the number of elements in the **strictly decreasing** sequence. `nd` can be zero, in this case the decreasing sequence is empty.

In the fifth line print `nd` integers `dec₁, dec₂, …, decₙd` in the **decreasing** order of its values ( `dec₁ > dec₂ > … > decₙd` ) — the **strictly decreasing** sequence itself. You can keep this line empty if `nd = 0` (or just print the empty line).

 `nᵢ + nd` should be equal to `n` and the union of printed sequences should be a permutation of the given sequence (in case of "`YES`" answer).

## Examples

**Example 1:**

```
7
7 2 7 3 3 1 4

```

**Output 1:**

```
YES
2
3 7 
5
7 4 3 2 1 

```

**Example 2:**

```
5
4 3 1 5 3

```

**Output 2:**

```
YES
1
3 
4
5 4 3 1 

```

**Example 3:**

```
5
1 1 2 1 2

```

**Output 3:**

```
NO

```

**Example 4:**

```
5
0 1 2 3 4

```

**Output 4:**

```
YES
0

5
4 3 2 1 0 

```

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/1144/problem/C)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
