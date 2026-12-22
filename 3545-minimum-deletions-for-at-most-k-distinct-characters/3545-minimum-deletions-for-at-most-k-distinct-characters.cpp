class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
vector<int>arr;

        int dcnt = 0;
        map<char, int> mpp;
        for (int i = 0; i < n; i++) {

            mpp[s[i]]++;
        }
        for(auto it:mpp){
            if(it.second !=0) arr.push_back(it.second);
        }
        sort(arr.begin(),arr.end());
        int distinct = arr.size()-k;
        for(int i =0;i<distinct;i++){
            dcnt+=arr[i];
        }
        return dcnt;
    }
};