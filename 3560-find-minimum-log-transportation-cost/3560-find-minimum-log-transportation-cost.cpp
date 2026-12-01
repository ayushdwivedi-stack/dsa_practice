class Solution {
public:
    long long minCuttingCost(int n, int m, int k) {
        int ans =0;
        long long cost =0;
        if(m == n)
        {
            return 0;
        }
        if(m>n && m>k)
        {
            ans = m-k;
            cost += 1LL*ans*k;
        }
        if(n>m&& n>k)
        {
           ans = n-k;
            cost +=1LL*ans*k;
        }
         
      
return cost;
        
    }
};