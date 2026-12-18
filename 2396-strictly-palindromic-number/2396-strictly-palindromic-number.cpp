class Solution {
public:
    bool isStrictlyPalindromic(int n) {
        vector<int> ans;

        for(int i = 2; i <= n-2; i++)
        {
            ans.clear();
            int temp = n;

            while(temp > 0)
            {
                int digit = temp % i;
                ans.push_back(digit);
                temp = temp / i;
            }

            int m = 0;
            int right = ans.size()-1;

            while(right > m)
            {
                if(ans[m] != ans[right])
                {
                    return false;
                }
                else
                {
                    m++;
                    right--;
                }
            }
        }

        return true;
    }
};