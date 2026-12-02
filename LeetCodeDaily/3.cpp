#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;

        int st = 0;
        int ans = 0;

        for (int i = 0; i < s.size(); i++) {

            if (mp.find(s[i]) != mp.end()) {
                st = max(st, mp[s[i]] + 1);
            }

            mp[s[i]] = i;

            ans = max(ans, i - st + 1);
        }

        return ans;
    }
};