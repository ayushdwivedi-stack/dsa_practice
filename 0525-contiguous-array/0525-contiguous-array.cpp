class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int sum =0;
        map<int ,int> mp;
        mp[0] = -1;
        int ayu = 0;

        for(int i =0 ; i< nums.size() ; i++)
        {
            if(nums[i] == 0)
            {
                sum--;
            }
            if(nums[i] == 1)
            {
                sum++;
            }
            if(mp.find(sum) != mp.end())
            {
                ayu = max(ayu, i - mp[sum]);
            }
            else
            {
                mp[sum] = i;
            }
             
        }
    return ayu;
        
        
    }
};