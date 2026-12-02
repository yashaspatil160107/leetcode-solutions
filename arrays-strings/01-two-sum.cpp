
#include <iostream>
#include <vector>
#include <unordered_map>
#include <cassert>
using namespace std;

// Function to solve Two Sum
vector<int> twoSum(vector<int>& nums, int target)
{
    unordered_map<int, int> mp;

    for (int i = 0; i < nums.size(); i++)
    {
        int required = target - nums[i];

        // Check whether the required number exists
        if (mp.find(required) != mp.end())
        {
            return {mp[required], i};
        }

        // Store current number and its index
        mp[nums[i]] = i;
    }

    return {};
}

// Local testing
int main()
{
    // Test Case 1: Normal case
    vector<int> nums1 = {2, 7, 11, 15};
    vector<int> result1 = twoSum(nums1, 9);

    assert(result1 == vector<int>({0, 1}));

    // Test Case 2: Duplicate numbers
    vector<int> nums2 = {3, 3};
    vector<int> result2 = twoSum(nums2, 6);

    assert(result2 == vector<int>({0, 1}));

    // Test Case 3: Negative numbers
    vector<int> nums3 = {-1, -2, -3, -4, -5};
    vector<int> result3 = twoSum(nums3, -8);

    assert(result3 == vector<int>({2, 4}));

    cout << "All test cases passed successfully!" << endl;

    return 0;
}
