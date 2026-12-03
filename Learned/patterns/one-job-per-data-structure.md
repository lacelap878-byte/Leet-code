# One job per data structure

**In one line:** at each step ask "what question do I need answered right now?", then use the tool that answers that question.

## The idea

One data structure does not have to solve the whole problem. Each one can answer **one question**, and I call on it only at the moment that question comes up.

In 20 Valid Parentheses:

| Question | Tool |
|---|---|
| Which bracket is still open, and which one was last? | [stack](../data-structures/stack.md) |
| What is the partner of this closing bracket? | [unordered_map](../data-structures/unordered-map.md) (or `if`s) |

Both questions only come up when I hit a **closing** bracket.

## Not the same as divide and conquer

**Divide and conquer** is a different, specific idea: split the *problem* into smaller copies of itself (like merge sort halving an array). This is splitting the *jobs* between tools.

## Used in

- [20 Valid Parentheses](../../submissions/stack/0020-Valid_Parentheses.cpp)
