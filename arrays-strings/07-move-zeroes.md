# Problem 7: Move Zeroes

- **LeetCode:** [Move Zeroes – Problem 283](https://leetcode.com/problems/move-zeroes/)
- **Difficulty:** Easy
- **Topic:** Arrays and Two Pointers
- **Language:** C++

## Approach: Two Pointer Technique

1. Initialize a pointer `j = 0` to track the position for the next non-zero element.
2. Traverse the array using pointer `i`.
3. Whenever a non-zero element is found, swap it with the element at position `j`.
4. Increment `j` after each non-zero element.
5. After traversal, all non-zero elements remain in their original relative order, followed by zeroes.

## Complexity Analysis

- **Time Complexity:** O(N), because the array is traversed once.
- **Auxiliary Space Complexity:** O(1), because the array is modified in-place.

## Test Cases

| Input | Expected Output | Result |
|---|---|---|
| [0,1,0,3,12] | [1,3,12,0,0] | Passed |
| [0] | [0] | Passed |
| [1,2,3] | [1,2,3] | Passed |
| [0,0,1] | [1,0,0] | Passed |
| [1,0,2,0,3] | [1,2,3,0,0] | Passed |

## Submission Result

- Local test cases: All passed
- LeetCode submission: Accepted