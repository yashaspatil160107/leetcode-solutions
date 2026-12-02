# Problem 4: Best Time to Buy and Sell Stock

- **LeetCode Number:** 121
- **Difficulty:** Easy
- **Topics:** Array, Dynamic Programming, Greedy
- **Language:** C++

## Problem Description
Given an array of stock prices, find the maximum profit achievable by buying once and selling once on a later day.

## Approach
I used a greedy approach by maintaining the minimum stock price encountered so far and the maximum profit.

For each price, I update the minimum price and calculate the potential profit from selling on that day. The maximum profit is updated whenever a better transaction is found.

## Complexity Analysis
- **Time Complexity:** O(N), because the array is traversed once.
- **Space Complexity:** O(1), because only two variables are maintained.

## Test Cases
1. `[7,1,5,3,6,4]` → 5
2. `[7,6,4,3,1]` → 0
3. `[1,2]` → 1
4. `[2,4,1]` → 2
5. `[3,3,3,3]` → 0

## Result
All five local test cases passed.
LeetCode submission status: Accepted.