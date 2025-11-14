#include <bits/stdc++.h>
using namespace std;

int minWindowLength(string s, string t) {
    if (t.empty() || s.size() < t.size()) return 0;

    unordered_map<char, int> freqT;
    for (char c : t) freqT[c]++;

    int required = freqT.size();
    int left = 0, right = 0, formed = 0;
    unordered_map<char, int> window;
    int minLen = INT_MAX;

    while (right < s.size()) {
        char c = s[right++];
        window[c]++;
        if (freqT.count(c) && window[c] == freqT[c]) formed++;

        while (formed == required) {
            minLen = min(minLen, right - left);
            char d = s[left++];
            if (freqT.count(d) && window[d]-- == freqT[d]) formed--;
        }
    }

    return minLen == INT_MAX ? 0 : minLen;
}

int main() {
    string s = "ADOBECODEBANC", t = "ABC";
    cout << "Length of smallest window: " << minWindowLength(s, t) << endl;
    return 0;
}