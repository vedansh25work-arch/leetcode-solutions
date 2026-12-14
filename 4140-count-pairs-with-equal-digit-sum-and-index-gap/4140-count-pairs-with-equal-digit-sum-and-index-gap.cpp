class Solution {
public:int digsum(int x) {
            int s = 0;
            while (x > 0) {
                s += x % 10;
                x /= 10;
            }
            return s;
        }
        
    long long countPairs(vector<int>& nums, int d) {
        
        d = max(d, 1);
        int n = nums.size();
        unordered_map<long long, int> mp;
        long long ans = 0;
        for (int j = d; j < n; j++) {
            mp[digsum(nums[j - d])]++;
            ans += mp[digsum(nums[j])];
        }
        return ans;
    }
};