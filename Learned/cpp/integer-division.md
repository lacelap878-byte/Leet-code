# Integer division rounds down

**In one line:** when both sides are `int`, C++ drops the decimal part, so `3 / 2` is `1`, not `1.5` and not `2`.

## The idea

| sum | answer |
|---|---|
| `4 / 2` | 2 |
| `3 / 2` | 1 |
| `7 / 2` | 3 |
| `1 / 2` | 0 |

It always rounds **down** (for positive numbers).

## Why it is useful

Sometimes rounding down does exactly what the problem needs, so no special case is required. In a palindrome check, `n / 2` stops the loop before the middle character of an odd-length string, and that middle character never needs checking.

It also comes up when finding the middle of an array (binary search).

## Used in

- [125 Valid Palindrome](../../submissions/two-pointers/0125-Valid_Palindrome.cpp)
