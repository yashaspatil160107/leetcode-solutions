# Problem 6: Binary Search

- **LeetCode:** [Binary Search – Problem 704](https://leetcode.com/problems/binary-search/)
- **Difficulty:** Easy
- **Topic:** Arrays and Searching
- **Language:** C++

## Approach: Iterative Binary Search

1. Initialize two pointers: `left = 0` and `right = nums.size() - 1`.
2. Calculate the middle index using `left + (right - left) / 2`.
3. If the middle element equals the target, return its index.
4. If the middle element is smaller than the target, search the right half.
5. Otherwise, search the left half.
6. Repeat until the target is found or the search range becomes empty.
7. Return `-1` if the target is not present.

## Complexity Analysis

- **Time Complexity:** O(log N), because the search space is divided in half during each iteration.
- **Auxiliary Space Complexity:** O(1), because the algorithm uses only a fixed number of variables.

## Test Cases

| Input | Expected Output | Result |
|---|---|---|
| nums = [-1,0,3,5,9,12], target = 9 | 4 | Passed |
| nums = [-1,0,3,5,9,12], target = 2 | -1 | Passed |
| nums = [5], target = 5 | 0 | Passed |
| nums = [2,5], target = 5 | 1 | Passed |
| nums = [1,3,5,7,9], target = 1 | 0 | Passed |

## Submission Result

- Local test cases: All passed
- LeetCode submission: Accepted