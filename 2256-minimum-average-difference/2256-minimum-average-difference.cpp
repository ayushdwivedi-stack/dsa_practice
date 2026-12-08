class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long ans =0;
        long long sum =0;
        int ayu1 =0;
        int ayu2 =0;
        int otp =0;
        int result =INT_MAX;
        int index =0;
        int n =nums.size();
       
        for(int i =0 ; i< n ; i++)
        {
            sum+=nums[i];

        }
        for(int i = 0;i<n  ; i++)
        {
          
            
                ans += nums[i];
                 
        
            ayu1  = ans / (i + 1);
             
             
             if(i ==n-1 )
             {
                ayu2 =0;
             }
             else{
                 ayu2 = (sum - ans) / (n - i - 1);
             }
              otp = abs(ayu1 - ayu2);
              if(otp < result)
                {
                    result = otp;
                    index = i;
                }
 


        }
        
    return index;    

        
    }
};