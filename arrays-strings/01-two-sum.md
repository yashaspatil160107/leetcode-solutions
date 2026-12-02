# Problem 1: Two Sum

**Platform:** LeetCode  
**Difficulty:** Easy  
**Topic:** Arrays / Hash Maps  
**Language:** C++

**Problem Link:** https://leetcode.com/problems/two-sum/

## Approach

I used an unordered_map to solve the Two Sum problem efficiently. For each element, I calculate the required number by subtracting the current element from the target. I check whether this required number already exists in the hash map. If it exists, I return the two indices; otherwise, I store the current number and its index.

## Complexity Analysis

- **Time Complexity:** O(N) average
- **Space Complexity:** O(N)

## Test Cases

1. Input: nums = [2, 7, 11, 15], target = 9  
   Output: [0, 1]

2. Input: nums = [3, 3], target = 6  
   Output: [0, 1]

3. Input: nums = [-1, -2, -3, -4, -5], target = -8  
   Output: [2, 4]

## Notes

Using a hash map reduces the search time compared with checking every possible pair using nested loops. Checking for the required number before inserting the current element also prevents using the same element twice.