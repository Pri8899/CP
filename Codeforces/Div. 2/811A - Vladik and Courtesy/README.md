# A. Vladik and Courtesy
 
| Field | Value |
|---|---|
| **Contest** | [811](https://codeforces.com/contest/811) |
| **Problem** | [811A — Vladik and Courtesy](https://codeforces.com/contest/811/problem/A) |
| **Rating** | 800 |
| **Tags** | brute force, implementation |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 46 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 2 seconds | 256 megabytes |

---

At regular competition Vladik and Valera won `a` and `b` candies respectively. Vladik offered `1` his candy to Valera. After that Valera gave Vladik `2` his candies, so that no one thought that he was less generous. Vladik for same reason gave `3` candies to Valera in next turn.

More formally, the guys take turns giving each other one candy more than they received in the previous turn.

This continued until the moment when one of them couldn’t give the right amount of candy. Candies, which guys got from each other, they **don’t consider as their own**. You need to know, who is the first who can’t give the right amount of candy.

## Input

Single line of input data contains two space-separated integers `a`, `b` ( `1 ≤ a, b ≤ 10⁹` ) — number of Vladik and Valera candies respectively.

## Output

Pring a single line "`Vladik`’’ in case, if Vladik first who can’t give right amount of candy, or "`Valera`’’ otherwise.

## Examples

**Example 1:**

```
1 1
```

**Output 1:**

```
Valera
```

**Example 2:**

```
7 6
```

**Output 2:**

```
Vladik
```

## Note

Illustration for first test case:

![](https://espresso.codeforces.com/8f52167c388373a2219c4bfde3dbb114b6bb78a8.png)

Illustration for second test case:

![](https://espresso.codeforces.com/28f89ddea145bced9efb935e74751fe615d2b6d7.png)

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/811/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
