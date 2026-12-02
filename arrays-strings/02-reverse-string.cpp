
#include <iostream>
#include <vector>
#include <cassert>
#include <algorithm>
using namespace std;

void reverseString(vector<char>& s) {
    int left = 0;
    int right = s.size() - 1;

    while (left < right) {
        swap(s[left], s[right]);

        left++;
        right--;
    }
}

int main() {
    // Test 1
    vector<char> s1 = {'h', 'e', 'l', 'l', 'o'};
    reverseString(s1);
    assert((s1 == vector<char>{'o', 'l', 'l', 'e', 'h'}));

    // Test 2
    vector<char> s2 = {'H', 'a', 'n', 'n', 'a', 'h'};
    reverseString(s2);
    assert((s2 == vector<char>{'h', 'a', 'n', 'n', 'a', 'H'}));

    // Test 3: Single character
    vector<char> s3 = {'a'};
    reverseString(s3);
    assert((s3 == vector<char>{'a'}));

    cout << "All test cases passed!" << endl;

    return 0;
}
