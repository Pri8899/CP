# A. Modular Exponentiation
 
| Field | Value |
|---|---|
| **Contest** | [913](https://codeforces.com/contest/913) |
| **Problem** | [913A — Modular Exponentiation](https://codeforces.com/contest/913/problem/A) |
| **Rating** | 900 |
| **Tags** | implementation, math |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 46 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

The following problem is well-known: given integers `n` and `m`, calculate

![](https://espresso.codeforces.com/4b33ec8aef38cc6dd76b0ef06c1acd95b20a79d2.png), where `2ⁿ = 2·2·...·2` ( `n` factors), and![](https://espresso.codeforces.com/cd0226f6733233da1ba1f4844ccc38fcceb2fd37.png) denotes the remainder of division of `x` by `y`.

You are asked to solve the "reverse" problem. Given integers `n` and `m`, calculate

![](https://espresso.codeforces.com/4dd6929b935fdc955660564229cc15c7babc9368.png).

## Input

The first line contains a single integer `n` ( `1 ≤ n ≤ 10⁸` ).

The second line contains a single integer `m` ( `1 ≤ m ≤ 10⁸` ).

## Output

Output a single integer — the value of![](https://espresso.codeforces.com/4dd6929b935fdc955660564229cc15c7babc9368.png).

## Examples

**Example 1:**

```
4
42
```

**Output 1:**

```
10
```

**Example 2:**

```
1
58
```

**Output 2:**

```
0
```

**Example 3:**

```
98765432
23456789
```

**Output 3:**

```
23456789
```

## Note

In the first example, the remainder of division of 42 by `2⁴ = 16` is equal to 10.

In the second example, 58 is divisible by `2¹ = 2` without remainder, and the answer is 0.

---

> 🔗 [View on Codeforces](https://codeforces.com/problemset/problem/913/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
