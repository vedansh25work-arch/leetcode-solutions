
class Solution {
public:
    bool wordPattern(string pattern, string s) {
        map<char, string> mp;
        map<string, char> mp2;

        int i = 0;

        for (char x : pattern) {
            if (i >= s.size())
    return false;
            string k = "";

            while (i < s.size() && s[i] != ' ') {
                k += s[i];
                i++;
            }

            if (mp.find(x) != mp.end()) {
                if (mp[x] != k)
                    return false;
            }
            else {
                mp[x] = k;
            }

            if (mp2.find(k) != mp2.end()) {
                if (mp2[k] != x)
                    return false;
            }
            else {
                mp2[k] = x;
            }

         if (i < s.size())
    i++;
        }

        return i >= s.size();
    }
};
