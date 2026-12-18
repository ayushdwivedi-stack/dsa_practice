class Solution {
public:
    bool isStrictlyPalindromic(int n) {
        vector<int>ans;
       
        for(int i =2 ; i<= n ; i++)
        {
             ans.clear();
            while(n>0)
            {
                int digit = n%i;
                ans.push_back(digit);
                n =n/i;

            }
            int m =0;
            int n =ans.size()-1;
            while(n>m)
            {
                if(ans[m] != ans[n])
                {
                    return false;
                    break;
                }
                else
                {
                    continue;
                }
            } 

           
        }
        return true;
        
    }
};