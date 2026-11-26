# Letters are numbers

**In one line:** every `char` is secretly a number, so `c - 'a'` turns a letter into a box number from 0 to 25.

## The idea

Each letter has a number (its ASCII code):

| letter | a  | b  | c  | ... | n   | p   | t   | z   |
|--------|----|----|----|-----|-----|-----|-----|-----|
| number | 97 | 98 | 99 | ... | 110 | 112 | 116 | 122 |

An array of 26 has boxes 0 to 25, so there is no box 112. Subtracting `'a'` (97) slides every letter down so it fits:

- `'a' - 'a'` = 97 minus 97 = **0**
- `'p' - 'a'` = 112 minus 97 = **15**
- `'z' - 'a'` = 122 minus 97 = **25**

The array never stores the letter itself. **The box number is the label**: `t` always works out to 19, so its count always lands in box 19. Each letter picks its own box, wherever it is in the word.

## Syntax

```cpp
count[c - 'a']++;   // find this letter's box and add 1
```

Subtracting two `char`s gives an `int`. You cannot subtract whole words; a loop takes the word apart into letters first.

Another option: `int count[128]{}` and `count[c]++` with no subtraction. A bigger array, same idea.

## Where each group starts and stops

| characters | first | last |
|---|---|---|
| `'0'` to `'9'` | 48 | 57 |
| `'A'` to `'Z'` | 65 | 90 |
| `'a'` to `'z'` | 97 | 122 |

- Uppercase comes **before** lowercase, and there are symbols (91 to 96) between them. So one range from `'A'` to `'z'` would let symbols through.
- `'0'` with quotes is the character (48). `0` without quotes is the number zero. `c >= 0 && c <= 9` checks the wrong thing; use `'0'` and `'9'`.
- I can compare with the characters directly (`c >= 'a'`), no need to remember the numbers. `int x = c;` gives the number if I want it.

## Used in

- [242 Valid Anagram](../../submissions/array-hashing/0242-Valid_Anagram.cpp) (seen, not used yet)
- [125 Valid Palindrome](../../submissions/two-pointers/0125-Valid_Palindrome.cpp) (ranges for letters and digits)
