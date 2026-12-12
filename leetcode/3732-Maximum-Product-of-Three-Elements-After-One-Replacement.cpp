#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long maxProduct(vector<int>& nums)
    {
        sort(nums.begin(), nums.end(), [](auto& a, auto& b) -> bool {
            return abs(a) > abs(b);
        });
        return abs((long long)nums[0] * nums[1] * 1e5);
    }
};