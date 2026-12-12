class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long leftmax = 1LL * nums[0] * nums[1] * 100000;

        long long rightmax = 1LL * nums[n-1] * nums[n-2] * 100000;

        long long midmax = -1LL * nums[0] * nums[n-1] * 100000;
        return max({leftmax,rightmax,midmax});
    }
};