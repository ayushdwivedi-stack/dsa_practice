class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        vector<bool>ans ;
        vector<int>ayu;
        
        for(int i =0; i< l.size() ; i++)
        {
            bool d =true;
            ayu.clear();
            
            for(int j =l[i] ; j<=r[i] ;j++)
            {
                ayu.push_back(nums[j]);
            }
            sort(ayu.begin() , ayu.end());
            int k =0; 
            while(k+2<ayu.size())
            {
                if(ayu[k+1] - ayu[k] != ayu[k+2] - ayu[k+1])
                    {
                        d = false;
                        break;
                    }
                 
                k++;
            }
             
                    ans.push_back(d);
                

        }
        return ans;
        
    }
};