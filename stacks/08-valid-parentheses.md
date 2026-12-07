# Valid Parentheses

- **LeetCode Problem:** 20
- **Difficulty:** Easy
- **Topic:** Stack
- **Language:** C++

## Approach

Use a stack to keep track of opening brackets.

For every closing bracket:
1. Check whether the stack is empty.
2. Check whether the top opening bracket matches.
3. If it matches, pop the opening bracket.
4. Otherwise, return false.

After processing all characters, return true only if the stack is empty.

## Time Complexity

O(n) - Each character is processed once.

## Space Complexity

O(n) - The stack can store up to n opening brackets.

## Test Cases

- `()` -> true
- `()[]{}` -> true
- `(]` -> false
- `([])` -> true
- `([)]` -> false
- `{[]}` -> true
- Empty string -> true