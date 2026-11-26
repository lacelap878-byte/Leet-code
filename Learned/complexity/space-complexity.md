# Space complexity

**In one line:** how much **extra** memory my code creates, and whether it grows as the input grows.

## What counts

- The input (like `s`) does **not** count. LeetCode set it up before my function started, and every solution gets the same one.
- Only what **I** make inside the function counts.

## How to back up my answer

1. Name the extra thing I made.
2. Say how big it can get in the worst case.

## O(1) vs O(n)

- An `int i` stays one `int` whether `s` has 10 characters or a million. Its size never changes: $O(1)$.
- A cleaned copy of `s` can hold 10 characters if `s` has 10, and a million if `s` has a million. It grows with the input: $O(n)$.

Example: in Valid Palindrome, `final` is as big as `s` when every character is a letter or digit (like `"racecar"`). So the space is $O(n)$.

If a solution only uses a few `int`s and no new string or array, the space is $O(1)$.

## Used in

- [125 Valid Palindrome](../../submissions/two-pointers/0125-Valid_Palindrome.cpp)
