#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> positions { 26 };
    vector<int> pre;
    vector<int> suf;
    bool buildPre(string& s)
    {
        int curI = 0;
        bool isSub = true;
        pre = vector<int>(s.size(), INT_MAX);
        for (int i = 0; i < s.size(); i++) {
            auto pos = lower_bound(positions[s[i] - 'a'].begin(), positions[s[i] - 'a'].end(), curI);
            if (pos != positions[s[i] - 'a'].end()) {
                pre[i] = (*pos);
                curI = *pos + 1;
            } else {
                isSub = false;
                break;
            }
        }
        return isSub;
    }
    void buildSuf(string& s, int tSize)
    {
        int curI = tSize;
        suf = vector<int>(s.size(), INT_MIN);

        for (int i = s.size() - 1; i >= 0; i--) {
            auto pos = lower_bound(positions[s[i] - 'a'].begin(), positions[s[i] - 'a'].end(), curI);
            if (pos != positions[s[i] - 'a'].begin()) {
                curI = *prev(pos);
                suf[i] = (curI);
            } else {
                break;
            }
        }
    }
    bool canMakeSubsequence(string s, string t)
    {
        if (s.size() > t.size())
            return false;
        for (int i = 0; i < t.size(); i++) {
            positions[t[i] - 'a'].push_back(i);
        }
        bool isSub = buildPre(s);
        if (isSub)
            return true;

        buildSuf(s, t.size());
        for (int i = 0; i < s.size(); i++) {
            int left = i == 0 ? -1 : pre[i - 1];
            int right = i == s.size() - 1 ? t.size() : suf[i + 1];
            if (left == INT_MAX | right == INT_MIN) {
                continue;
            }
            if (right - left >= 2)
                return true;
        }
        return false;
    }
};