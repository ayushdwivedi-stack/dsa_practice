class Solution {
public:
    int minDeletion(string s, int k) {
        int ans =0;
        int cnt =0;
        vector<int>ayu;
        int count =0;
        int bd =1;
        
        sort(s.begin() , s.end());
        for(int i =0; i<=s.size()-1; i++)
        {
            
            if(s[i] ==s[i+1])
            {
               bd++;
            }
            else
            {
                count++;
                ayu.push_back(bd);
                bd=1;
            
            }
    
        }
        sort(ayu.begin() , ayu.end());
        int d = count -k;
        if(d<=0)
        {
            return 0;
        }
        else
        {
            int i=0;
            while(d>0)
            {
             cnt+=ayu[i];
             i++;
             d--;
            }
        }

        return cnt;
    }
};