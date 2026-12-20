class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int>ar1(26, 0);
        for(char c : s) ar1[c - 'a']++;
        for(char c : t) ar1[c - 'a']--;
        for(auto &c : ar1){
            if(c != 0) return false;
        }
        return true;

    }
};
