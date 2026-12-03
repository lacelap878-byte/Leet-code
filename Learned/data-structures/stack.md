# stack

**In one line:** a pile of plates: I can only add to the top, look at the top, and take from the top.

## Syntax

```cpp
#include <stack>

stack<char> s;   // empty stack of chars

s.push('a');     // put 'a' on top
s.top();         // look at the top item (does not remove it)
s.pop();         // remove the top item (gives nothing back)
s.empty();       // true if there is nothing in it
```

- Calling `.top()` or `.pop()` on an **empty** stack crashes or gives garbage. Always check `.empty()` first.
- `!s.empty()` means "the stack is **not** empty". Read the `!` out loud as "not" before using it.

## What is underneath

`stack` is not its own storage. It is a **container adaptor**: a thin wrapper around another container (by default `deque`) that only lets me touch the top. It can sit on a `list` or `vector` instead. Push, top and pop are all $O(1)$ either way.

## When to reach for it

When the **most recent** thing I have not dealt with yet is the one that matters. See [matching pairs with a stack](../patterns/matching-pairs-with-a-stack.md).

## Used in

- [20 Valid Parentheses](../../submissions/stack/0020-Valid_Parentheses.cpp)
