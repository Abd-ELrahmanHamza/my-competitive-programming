#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

class Solution {
public:
  int findCenter(vector<vector<int>> &edges) {
      unordered_map<int, int>cnt;
      for (auto &e : edges) {
          cnt[e[0]]++;
          cnt[e[1]]++;
          if(cnt[e[0]]>1)return e[0];
          if(cnt[e[1]]>1)return e[1];
      }
      return -1;
  }
};
