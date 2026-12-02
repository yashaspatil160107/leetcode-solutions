# Problem 2: Reverse String

- **LeetCode Number:** 344
- **Difficulty:** Easy
- **Topic:** Array, Two Pointers
- **Language:** C++

## Problem Description
Given an array of characters, reverse the array in-place without using additional array storage.

## Approach
The two-pointer technique is used. One pointer starts at the beginning and the other at the end of the array. Their corresponding characters are swapped, and both pointers move towards the centre until they meet or cross.

## Complexity Analysis
- **Time Complexity:** O(N), where N is the number of characters.
- **Space Complexity:** O(1), because the reversal is performed in-place.

## Test Cases
1. `['h','e','l','l','o']` → `['o','l','l','e','h']`
2. `['H','a','n','n','a','h']` → `['h','a','n','n','a','H']`
3. `['a']` → `['a']`

## Result
All local test cases passed.
LeetCode submission status: Accepted.
