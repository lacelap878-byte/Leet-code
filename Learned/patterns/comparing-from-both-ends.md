# Comparing from both ends

**In one line:** to check a palindrome, compare each character with its partner at the other end, and stop halfway.

## The idea

In a string of length `n`, the partner of index `i` is index `n - 1 - i`.

- `i = 0` (first) pairs with `n - 1` (last).
- The `- 1` is needed because the last index is `n - 1`, not `n`. Without it, `i = 0` reads past the end.

Only go up to half. With `"abba"`:

| i | compares | |
|---|---|---|
| 0 | index 0 with 3 | new |
| 1 | index 1 with 2 | new |
| 2 | index 2 with 1 | already done |
| 3 | index 3 with 0 | already done |

So the loop stops at `n / 2`. For an odd length like `"aba"`, `3 / 2` is 1 (see [integer division](../cpp/integer-division.md)), so the middle `'b'` is skipped. That is fine: the middle always matches itself.

## Syntax

```cpp
for (int i = 0; i < n / 2; i++) {
    if (s[i] != s[n - 1 - i]) return false;
}
return true;
```

## Clean first, then compare

If the string has things to ignore (spaces, commas), build a cleaned copy first and then compare the **cleaned copy with itself**. Comparing it against the original gives the wrong partners, because the positions have shifted.

## Still to try

Two `int` indexes on the original string, one moving in from the front and one from the back, skipping what should be ignored. No cleaned copy, so $O(1)$ space. Save this for the redo.

## Used in

- [125 Valid Palindrome](../../submissions/two-pointers/0125-Valid_Palindrome.cpp)
