class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i =0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto x:operations){
            int j = mp[x[0]];
            nums[j]=x[1];
            mp[x[1]]=j;
        }
      return nums;
        
    }
};