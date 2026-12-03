# Matching pairs with a stack

**In one line:** push each opener; at each closer, the top of the stack must be its partner, then pop.

## The idea

Brackets are boxes inside boxes. A pair can sit fully **inside** another (`"([])"`) or fully **next to** it (`"()[]"`), but never half in and half out (`"([)]"`).

So the rule is: a closing bracket must match the **most recent open bracket that has not been closed yet**. That is always the top of the stack.

Why other ideas fail on `"([)]"`:

- "Have I ever seen the partner?" says yes to `(`, so it wrongly says true.
- Counting each type ends with every count at 0, so it also wrongly says true. Counts know **how many** are open, not **which one opened last**.

## Steps

```
for each c in s:
    if c is closing:
        stack empty?             → false   (nothing to close, like ")")
        top is not c's partner?  → false   (like "(]")
        otherwise                → pop
    else (c is opening):
        push c
after the loop:
    true only if the stack is empty        (like "((" is false)
```

## Trace of "()"

| c | closing? | stack after |
|---|---|---|
| `(` | no → push | `(` |
| `)` | yes, top is `(` → pop | empty |

End: empty → true.

## Complexity

- Time $O(n)$: each character is pushed and popped at most once.
- Space $O(n)$: for `"(((((("` every bracket has to be remembered.

## Still to try

Flip the map to opening → closing and push the closing bracket I **expect** (`map[c]`). Then a closing `c` only has to equal the top.

## Used in

- [20 Valid Parentheses](../../submissions/stack/0020-Valid_Parentheses.cpp)
