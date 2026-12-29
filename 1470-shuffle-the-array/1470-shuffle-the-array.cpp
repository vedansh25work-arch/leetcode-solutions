class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>fh(n);
        vector<int>lh(n);
        for(int i =0;i<n;i++){
            fh[i]=nums[i];
            lh[i]=nums[n+i];
        }
        vector<int>ans(2*n);
        for(int i=0;i<n;i++){
            ans[2*i]=fh[i];
            ans[2*i+1]=lh[i];
        }
        return ans;
    }
};