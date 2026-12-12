# A. Taymyr is calling you
 
| Field | Value |
|---|---|
| **Contest** | [764](https://codeforces.com/contest/764) |
| **Problem** | [764A — Taymyr is calling you](https://codeforces.com/contest/764/problem/A) |
| **Rating** | 800 |
| **Tags** | brute force, implementation, math |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 62 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 255 megabytes |

---

Comrade Dujikov is busy choosing artists for Timofey's birthday and is recieving calls from Taymyr from Ilia-alpinist.

Ilia-alpinist calls every `n` minutes, i.e. in minutes `n`, `2n`, `3n` and so on. Artists come to the comrade every `m` minutes, i.e. in minutes `m`, `2m`, `3m` and so on. The day is `z` minutes long, i.e. the day consists of minutes `1, 2,..., z`. How many artists should be killed so that there are no artists in the room when Ilia calls? Consider that a call and a talk with an artist take exactly one minute.

## Input

The only string contains three integers — `n`, `m` and `z` ( `1 ≤ n, m, z ≤ 10⁴` ).

## Output

Print single integer — the minimum number of artists that should be killed so that there are no artists in the room when Ilia calls.

## Examples

**Example 1:**

```
1 1 10

```

**Output 1:**

```
10

```

**Example 2:**

```
1 2 5

```

**Output 2:**

```
2

```

**Example 3:**

```
2 3 9

```

**Output 3:**

```
1

```

## Note

Taymyr is a place in the north of Russia.

In the first test the artists come each minute, as well as the calls, so we need to kill all of them.

In the second test we need to kill artists which come on the second and the fourth minutes.

In the third test — only the artist which comes on the sixth minute.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/764/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
