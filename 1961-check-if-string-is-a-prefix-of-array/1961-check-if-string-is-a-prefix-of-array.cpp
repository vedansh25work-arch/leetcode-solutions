class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string a="";
        for(int i=0;i<n;i++){
             a+=words[i];
            if(s==a) return true ;
                if(a.size() > s.size()) return false;
           

        }
        return false;
    }
};