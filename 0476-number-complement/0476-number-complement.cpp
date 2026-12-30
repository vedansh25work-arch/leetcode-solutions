class Solution {
public:
    int findComplement(int num) {
       
        string ans = "";
        while(num>0){
            int rem = num%2;
            ans +=to_string(rem);
            num/=2;
        }
        reverse(ans.begin(),ans.end());
        for(int i=0;i<ans.size();i++){
            if(ans[i]=='1')ans[i]='0';
            else ans[i]='1';
        }
       int result = stoi(ans, nullptr, 2);
        return result;
    }
};