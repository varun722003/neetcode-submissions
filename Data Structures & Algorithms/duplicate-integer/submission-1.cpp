class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {

        //O(N) = TC
        // for(int i = 0;i<nums.size()-1;i++)
        // {
        //     for(int j = i+1;j<nums.size();j++)
        //     {
        //         if(nums[i] == nums[j])
        //         {
        //             return true;
        //         }
        //     }
        // }
        // return false;




        //TC = O(N)
        //sc= o(n)

        map<int, int>mp;
        for(int i = 0;i<nums.size();i++)
        {
            mp[nums[i]]++;
        }
        for(auto it: mp)
        {
            if(it.second > 1)
            {
                return true;
            } 
        }
        return false;
    }
};
