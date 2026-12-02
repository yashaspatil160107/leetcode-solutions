
#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

int binarySearch(vector<int>& nums, int target) {
    int left = 0;
    int right = nums.size() - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            return mid;
        }
        else if (nums[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return -1;
}

int main() {
    vector<int> a = {-1, 0, 3, 5, 9, 12};
    assert(binarySearch(a, 9) == 4);

    vector<int> b = {-1, 0, 3, 5, 9, 12};
    assert(binarySearch(b, 2) == -1);

    vector<int> c = {5};
    assert(binarySearch(c, 5) == 0);

    vector<int> d = {2, 5};
    assert(binarySearch(d, 5) == 1);

    vector<int> e = {1, 3, 5, 7, 9};
    assert(binarySearch(e, 1) == 0);

    cout << "All test cases passed!" << endl;

    return 0;
}
