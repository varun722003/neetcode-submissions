class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();
        set<int>st(nums.begin(), nums.end());
        return st.size() != n;
    }
};