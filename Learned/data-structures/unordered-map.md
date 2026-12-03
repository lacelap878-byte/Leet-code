# unordered_map

**In one line:** a dictionary: each key is paired with a value (a number, a character, anything).

## Syntax

```cpp
unordered_map<char, int> count;   // empty list: letter → number

count['l']++;          // l:1
count['l']++;          // l:2
count['a']++;          // l:2  a:1
count['l'];            // gives 2
```

- `count['l']` finds the number paired with `'l'`.
- If `'l'` is not in the list yet, the map adds it with 0 first. That is why `++` works the first time.
- Two maps can be compared with `==`: true when they have the same keys with the same numbers.

## Keys and values

Each row is a pair: the **key** (x) and the **value** (y). Whatever goes inside `[ ]` is always the key.

```cpp
unordered_map<int, int> count;   // key: a number, value: how many times
for (int v : nums) {
    count[v]++;
}
```

`[4, -2, 4]` gives the rows `(4, 2)` and `(-2, 1)`. Key first.

- Unlike an array, the keys can be any number, negatives included. No `- 'a'` step is needed.
- "Unordered" means the rows are kept in no particular order. That is fine, because I find a row by its key, never by its position.

## A map as a lookup table

The value does not have to be a count. In 20 Valid Parentheses the map pairs each closing bracket with its opening partner:

```cpp
unordered_map<char, char> remember = {{')', '('}, {'}', '{'}, {']', '['}};

remember.count(')');   // 1: ')' is a key
remember.count('(');   // 0: '(' is not a key
remember[')'];         // gives '('
```

- Each `{key, value}` is one pair. Key first.
- `.count(k)` answers "is `k` a key?" without changing the map.
- **Trap:** `[ ]` with a key that is not in the map quietly **adds** that key with an empty value. So `remember['(']` gives an empty character and also changes `remember`. Check with `.count()` first, or only use `[ ]` on keys I know are there.

## Going through every row

```cpp
for (auto p : count) {
    p.first;    // the key: the number
    p.second;   // the value: how many times
}
```

The loop gives me each row once, in no particular order. See [auto](../cpp/auto.md).

## Compared with a set

An [unordered_set](unordered-set.md) only remembers **whether** I have seen something. A map also remembers **how many times**.

## Used in

- [242 Valid Anagram](../../submissions/array-hashing/0242-Valid_Anagram.cpp) (seen, not used yet)
- [347 Top K Frequent Elements](../../submissions/array-hashing/0347-Top_K_Frequent_Elements.cpp) (counting numbers)
- [20 Valid Parentheses](../../submissions/stack/0020-Valid_Parentheses.cpp) (lookup table: closing → opening)
