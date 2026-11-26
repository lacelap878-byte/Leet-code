# Character functions and building a string

**In one line:** `tolower` and `isalnum` work on **one** `char` at a time, and `+=` on a string adds to the end.

## tolower and isalnum

From `<cctype>` (LeetCode already includes it):

- `tolower(c)`: gives back the lowercase version of `c`. Letters only change; everything else comes back the same.
- `isalnum(c)`: true if `c` is a letter or a digit.

They take a single `char`. `tolower(s)` on a whole string does not compile. Use it on `s[i]`.

Writing my own `isAlphanum` is good practice. In real code, use the built-in one because it is already tested.

## `=` vs `+=` on a string

- `s[i] = tolower(s[i]);` **replaces** box `i`. The string stays the same length.
- `s += tolower(s[i]);` **adds a new character to the end**. The string gets longer every pass, so a loop with `i < s.size()` never finishes.

## Checking ranges

Inside one range use `&&`, between ranges use `||`:

```cpp
(c >= 'a' && c <= 'z') || (c >= '0' && c <= '9')
```

With `||` everywhere, every character passes. For example `'#'` (35) is not `>= 'a'`, but it is `<= 'z'`, so it gets through.

## Used in

- [125 Valid Palindrome](../../submissions/two-pointers/0125-Valid_Palindrome.cpp)
