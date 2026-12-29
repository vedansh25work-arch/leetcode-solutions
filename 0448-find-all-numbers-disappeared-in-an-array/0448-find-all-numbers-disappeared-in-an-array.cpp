#include<vector>
class Solution {

public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> temp;
        int n = nums.size();
         vector<int> hash(n+1,0);
         for ( int i=0;i<n;i++){
            hash[nums[i]]++;
         }
         for ( int i =1;i<=n;i++){
            if(hash[i]==0){
                temp.push_back(i);
            }
         }
         return temp;
       
    }
};