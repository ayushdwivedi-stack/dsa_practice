class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        map<int , int >mp;
        vector<int> ans;
        for(int x : nums)
        {
            mp[x]++;
        }
        for(int i =0; i<nums.size() ; i++)
        {
          if(mp[nums[i]] ==1)
          {
            ans.push_back(nums[i]);
          }
        }
        return ans;
    }
};