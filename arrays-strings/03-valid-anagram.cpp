
#include <iostream>
#include <string>
#include <vector>
#include <cassert>
using namespace std;

bool isAnagram(string s, string t) {
    if (s.length() != t.length()) {
        return false;
    }

    vector<int> freq(26, 0);

    for (int i = 0; i < s.length(); i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    for (int count : freq) {
        if (count != 0) {
            return false;
        }
    }

    return true;
}

int main() {
    assert(isAnagram("anagram", "nagaram") == true);
    assert(isAnagram("rat", "car") == false);
    assert(isAnagram("listen", "silent") == true);
    assert(isAnagram("a", "a") == true);
    assert(isAnagram("ab", "a") == false);

    cout << "All test cases passed!" << endl;

    return 0;
}
