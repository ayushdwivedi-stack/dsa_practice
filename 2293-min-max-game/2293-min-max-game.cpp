class Solution {
public:
    int minMaxGame(vector<int>& nums) {
        vector<int>ans;

        
    while(nums.size()>1)
    {
        ans.clear();
       for(int i =0 ; i<nums.size(); i+=2)
        { if((i/2) % 2 == 0)
            {
                ans.push_back(min(nums[i] , nums[i+1]));
            }
            else
            {
                  ans.push_back(max(nums[i] , nums[i+1]));
            }
            }
           nums = ans;
            
        }
        return nums[0];
        
    }
};