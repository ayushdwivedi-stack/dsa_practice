class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0;
        int j =s.size() -1;
        while(j>=i)
        {
            if(s[i] == s[j])
            {
                return i;
            }
            i++;
            j--;
        } 
        return -1;
        
    }
};