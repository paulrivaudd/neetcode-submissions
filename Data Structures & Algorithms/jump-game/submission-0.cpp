class Solution {
public:
    bool canJump(vector<int>& nums) {
        int far = 0;
        for (int i =0; i<nums.size()-1;++i){
            far = max(far, i + nums[i]);
            if (i+1 >= 0 && i+1 <= far){
                continue;
            }
            else {
                return false;
            }
        }
        return true;
    }
};
