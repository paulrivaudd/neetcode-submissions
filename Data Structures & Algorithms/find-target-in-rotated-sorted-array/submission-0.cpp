class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0, r = n - 1;
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (nums[r] < nums[mid]) l = mid + 1;
            else r = mid;
        }
        int p = r;

        int a, b;
        if (target <= nums[n - 1]) { a = p; b = n - 1; }
        else                       { a = 0; b = p - 1; }

        while (a <= b) {
            int midd = a + (b - a) / 2;
            if (nums[midd] == target) return midd;
            if (nums[midd] < target) a = midd + 1;
            else b = midd - 1;
        }
        return -1;
    }
};