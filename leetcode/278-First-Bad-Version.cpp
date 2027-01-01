// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
#include "bits/stdc++.h"
#include <algorithm>
using namespace std;
class Solution {
public:
  int firstBadVersion(int n) {
    int l = 0, r = n;
    while (l < r - 1) {
      int m = l + (r - l) / 2;
      if (isBadVersion(m))
        r = m;
      else
        l = m;
    }
    return r;
  }
};
