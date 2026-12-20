class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int>mp;
        for(int i = 0;i<n;i++){
            int x = nums[i];
            int left = target - x;
            if(mp.find(left) != mp.end()) return {min(i, mp[left]), max(i, mp[left])};
            mp[x] = i;
        }
        return {-1, -1};
    }
};
