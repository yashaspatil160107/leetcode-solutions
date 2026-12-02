# Problem 3: Valid Anagram

- **LeetCode Number:** 242
- **Difficulty:** Easy
- **Topics:** Hash Table, String, Sorting
- **Language:** C++

## Problem Description
Given two strings, determine whether one string is an anagram of the other. Both strings must contain the same characters with identical frequencies.

## Approach
I used a frequency-counting array of size 26 to track lowercase English letters.

I increment the frequency for each character in the first string and decrement it for each character in the second string. If all frequencies become zero, the strings are anagrams.

## Complexity Analysis
- **Time Complexity:** O(N)
- **Space Complexity:** O(1), since the frequency array always contains 26 elements.

## Test Cases
1. `anagram`, `nagaram` → true
2. `rat`, `car` → false
3. `listen`, `silent` → true
4. `a`, `a` → true
5. `ab`, `a` → false

## Result
All five local test cases passed.
LeetCode submission status: Accepted.