#include <iostream>
#include <vector>
#include <string>
#include <cassert>
using namespace std;

string longestCommonPrefix(vector<string>& strs) {
    if (strs.empty()) return "";

    string prefix = strs[0];

    for (int i = 1; i < strs.size(); i++) {
        while (strs[i].find(prefix) != 0) {
            prefix.pop_back();

            if (prefix.empty()) {
                return "";
            }
        }
    }

    return prefix;
}

int main() {
    vector<string> a = {"flower", "flow", "flight"};
    assert(longestCommonPrefix(a) == "fl");

    vector<string> b = {"dog", "racecar", "car"};
    assert(longestCommonPrefix(b) == "");

    vector<string> c = {"interview", "internet", "internal"};
    assert(longestCommonPrefix(c) == "inter");

    vector<string> d = {"alone"};
    assert(longestCommonPrefix(d) == "alone");

    vector<string> e = {"", "b"};
    assert(longestCommonPrefix(e) == "");

    cout << "All test cases passed!" << endl;

    return 0;
}