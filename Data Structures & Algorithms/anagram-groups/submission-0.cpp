class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>>mp;
        for(string &s : strs){
            string sor = s;
            sort(sor.begin(), sor.end());
            mp[sor].push_back(s);
        }
        vector<vector<string>>ans;
        for(auto &it: mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};
