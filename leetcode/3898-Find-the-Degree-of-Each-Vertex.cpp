#include "bits/stdc++.h"
#include <vector>
using namespace std;
class Solution {
public:
  vector<int> findDegrees(vector<vector<int>> &matrix) {
    vector<int> ans(matrix.size());
    for (int i = 0; i < matrix.size(); i++) {
      for (int j = 0; j < matrix[0].size(); j++) {
        ans[i] += matrix[i][j];
      }
    }
    return ans;
  }
};
