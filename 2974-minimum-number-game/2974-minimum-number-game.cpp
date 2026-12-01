class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        vector<int >ans;
        for(int i =0 ; i< nums.size() ; i++)
        {
          ans.push_back(nums[i]);
        }
        sort(ans.begin() , ans.end());
        int i =0 ; int j =1;
        while(i<ans.size() && j<ans.size())
        {
            swap(ans[i] , ans[j]);
            i +=2;
            j +=2;
        }
        return ans;
        
    }
};