class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //O(N^2) APPROACH
        // for(int i = 0;i<nums.size()-1;i++)
        // {
        //     for(int j = i+1;j<nums.size();j++)
        //     {
        //         int sum = nums[i] + nums[j];
        //         if(sum == target)
        //         {
        //             return {i, j};
        //         }
        //     }
        // }

        //O(N) APPROACH


       map<int, int>mp;
       for(int i = 0;i<nums.size();i++)
       {
        int num1 = nums[i];
        int nums2 = target - nums[i];
        if(mp.find(nums2) != mp.end())
        {
           if(i > mp[nums2])
           {
            return {mp[nums2], i};
           }
           else{
            return {i, mp[nums2]};
           }
        }
        mp[num1] = i;
       }
       return {};


        
    }
};
