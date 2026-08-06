class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>>mp;
        for(auto &s : strs){
            vector<int>freq(26, 0);
            for(char &c : s){
                freq[c - 'a']++;
            }
            string sor = "";
            for(int i = 0;i<26;i++){
                int total = freq[i];
                while(total--){
                    sor += i + 'a';
                } 
            }
            mp[sor].push_back(s);
        }

        vector<vector<string>>ans;
        for(auto &it: mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};
