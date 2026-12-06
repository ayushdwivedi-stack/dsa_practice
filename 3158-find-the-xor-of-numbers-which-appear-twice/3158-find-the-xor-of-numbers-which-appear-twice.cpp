class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        vector<int>ans;
        map<int , int>mp;
        int result =0;
        for(int x: nums)
        {
            mp[x]++;
        }
        for(int i =0; i<nums.size() ; i++)
        {
            if(mp[nums[i]] ==2)
            {
                ans.push_back(nums[i]);
                 mp[nums[i]] = 0;
            }
        }
        for(int j =0; j<ans.size() ; j++)
        {
            result = result^ans[j];
            
        }
        return result;
        
    }
};