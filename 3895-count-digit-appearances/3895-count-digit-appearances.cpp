class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int count =0;
        for(int i =0 ; i<nums.size() ; i++)
        {
            int temp = nums[i];
            while(temp>0)
            {
                int ayu = temp%10;
                if(ayu == digit)
                {
                    count++;
                }
                temp= temp/10;
            }
        }
        return count;
    }
};