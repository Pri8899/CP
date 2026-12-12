# L. Quality
 
| Field | Value |
|---|---|
| **Contest** | [106885](https://codeforces.com/contest/106885) |
| **Problem** | [106885L — Quality](https://codeforces.com/contest/106885/problem/L) |
| **Rating** | Gym/Unrated |
| **Tags** | N/A |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 46 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

Ostad and one of his fans are designing a contest. After getting tired, they decide to watch TV. The fan, amazed by the TV's massive quality, asks Ostad, "What's your TV's quality?" 

Ostad, as always, forgets but is good at combinatorics and counting. He counts the number of pixels on the height and width of the TV. However, he considers both horizontal and vertical orientations, so **the width might be greater or less than the height.**

Now, Ostad wants you to determine the corresponding name of the TV's resolution based on the following table of **valid dimensions**:

 `array|c|c| Name & Resolution (Width × Height) VGA & 640 × 480 HD & 1280 × 720 Full-HD & 1920 × 1080 4K-UHD & 3840 × 2160 8K-UHD & 7680 × 4320 array` 

Ha ha ha, Ostad and the fan get ideas for problems from everything in the world!

## Input

The input consists of a single line containing two integers, representing the dimensions of the TV. These dimensions match a valid resolution from the table in horizontal or vertical orientation.

## Output

Output the exact name of the resolution. Note that the judge is case-sensitive.

## Examples

**Example 1:**

```
7680 4320
```

**Output 1:**

```
8K-UHD
```

**Example 2:**

```
1080 1920
```

**Output 2:**

```
Full-HD
```

---

> 🔗 [View on Codeforces](https://codeforces.com/gym/106885/problem/L)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
