#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int prev = nums[0];
        int best = nums[0];
        for (int i = 1; i<nums.size(); ++i) {
            if (prev >= 0) {
                prev += nums[i];
            } else {
                prev = nums[i];
            }
            best = max(prev, best);
        }
        return best;
    }
};
