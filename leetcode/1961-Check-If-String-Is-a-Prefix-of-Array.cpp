#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words)
    {
        int i = 0, j = 0;
        while (i < s.size() && j < words.size()) {
            int k = 0;
            if (s.size() - i < words[j].size())
                return false;
            while (i < s.size() && k < words[j].size()) {
                if (s[i] != words[j][k])
                    return false;
                i++;
                k++;
            }
            j++;
        }
        return i == s.size();
    }
};