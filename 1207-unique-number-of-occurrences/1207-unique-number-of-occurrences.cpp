class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int n = arr.size();
        unordered_map<int,int>mpp;
        set<int> st;
        for(int x :arr){
            mpp[x]++;

        }
        for(auto it:mpp){
            if(st.count(it.second)) return false;
        st.insert(it.second);}
        return true;
    }
};