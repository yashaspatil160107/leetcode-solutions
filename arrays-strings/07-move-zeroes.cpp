
#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

void moveZeroes(vector<int>& nums) {
    int j = 0;

    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] != 0) {
            swap(nums[i], nums[j]);
            j++;
        }
    }
}

int main() {
    vector<int> a = {0, 1, 0, 3, 12};
    moveZeroes(a);
    assert((a == vector<int>{1, 3, 12, 0, 0}));

    vector<int> b = {0};
    moveZeroes(b);
    assert((b == vector<int>{0}));

    vector<int> c = {1, 2, 3};
    moveZeroes(c);
    assert((c == vector<int>{1, 2, 3}));

    vector<int> d = {0, 0, 1};
    moveZeroes(d);
    assert((d == vector<int>{1, 0, 0}));

    vector<int> e = {1, 0, 2, 0, 3};
    moveZeroes(e);
    assert((e == vector<int>{1, 2, 3, 0, 0}));

    cout << "All test cases passed!" << endl;

    return 0;
}
