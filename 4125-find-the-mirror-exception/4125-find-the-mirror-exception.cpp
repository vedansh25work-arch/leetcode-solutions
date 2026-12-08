class Solution {
public:
int rev(int x){
    int rever=0;
    while(x!=0){
        int k=x%10;
        rever=rever*10+k;
        x=x/10;
    }
    return rever;
}
    int findMirrorException(vector<int>& nums) {
      unordered_set<int>st(nums.begin(),nums.end());
      for(int x:nums){
        if(!st.count(rev(x))) return x;
      }  
      return -1;
    }
};