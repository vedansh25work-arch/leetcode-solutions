class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double sum =0;
        for (int i = 0; i < n; i++) {
            int mini = INT_MAX;
            int maxi = INT_MIN;
            for (int j = i; j < n; j++) {
                mini = min(nums[j], mini);
                maxi = max(nums[j], maxi);
                sum+=(double)maxi/mini;
            }
        }
        return sum;
    }
};