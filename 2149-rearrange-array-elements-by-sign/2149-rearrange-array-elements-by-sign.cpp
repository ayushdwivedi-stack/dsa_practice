class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int >ans1;
        vector<int> ans2;
        vector<int>ans;
        for(int i =0; i< nums.size() ;i++)
        {
            if(nums[i] >=0)
            {
                ans1.push_back(nums[i]);
            }
            if(nums[i] <0)
            {
                ans2.push_back(nums[i]);
            }
        }
        for(int i =0 ;i<nums.size() ; i++)
        {
            if(i%2 ==0)
            {
                ans.push_back(ans1[i/2]);
            }
            else
            {
                ans.push_back(ans2[(i/2)]);
            }
        } 
        return ans;
        
    }
};