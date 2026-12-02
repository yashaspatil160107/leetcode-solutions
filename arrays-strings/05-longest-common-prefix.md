# Problem 5: Longest Common Prefix

- **LeetCode:** [Longest Common Prefix – Problem 14](https://leetcode.com/problems/longest-common-prefix/)
- **Difficulty:** Easy
- **Topic:** Arrays and Strings
- **Language:** C++

## Approach: Horizontal Prefix Comparison

1. Start by considering the first string as the common prefix.
2. Compare the prefix with each remaining string.
3. If the current string does not begin with the prefix, remove the last character.
4. Continue until a matching prefix is found or the prefix becomes empty.
5. Return the final common prefix.

## Complexity Analysis

- **Time Complexity:** O(N × M), where N is the number of strings and M is the maximum string length.
- **Auxiliary Space Complexity:** O(1).

## Test Cases

| Input | Expected Output | Result |
|---|---|---|
| ["flower","flow","flight"] | "fl" | Passed |
| ["dog","racecar","car"] | "" | Passed |
| ["interview","internet","internal"] | "inter" | Passed |
| ["alone"] | "alone" | Passed |
| ["","b"] | "" | Passed |

## Submission Result

- Local test cases: All passed
- LeetCode submission: Accepted