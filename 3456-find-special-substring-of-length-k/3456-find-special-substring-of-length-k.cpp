class Solution {
public:
    bool hasSpecialSubstring(string s, int k) {
        int count =1;
        
        for(int i =0; i< s.size()-1; i++)
        {
            if(s[i] ==s[i+1])
            {
                count++;
            }
            
            
        if(s[i] != s[i+1])
        {
            if(count == k)
                return true;

            count = 1;
        }
        }
        if(count == k)
        {
            return true;
        }
        
        return false;
    }
};