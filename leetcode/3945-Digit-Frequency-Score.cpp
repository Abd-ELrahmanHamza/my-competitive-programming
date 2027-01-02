#include "bits/stdc++.h"
#include <vector>
using namespace std;

class Solution {
public:
  int digitFrequencyScore(int n) {
    vector<int> v(10);
    while (n) {
      v[n % 10]++;
      n /= 10;
    }
    int ans = 0;
    for (int i = 1; i < 10; i++) {
      ans += i * v[i];
    }
    return ans;
  }
};
