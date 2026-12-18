class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int left =0;
        int right =n-1;
        vector<int>ans;
        while(left<right){
            int total = numbers[left]+numbers[right];
            if((numbers[left]+numbers[right])==target){
                return {left+1,right+1};
            }
            else if(total<target )left++;
            else right --;
        }
        return {};
    }
};