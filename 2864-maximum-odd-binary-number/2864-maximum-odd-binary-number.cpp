class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        string ans ="";
        int count =0; 
        for(int i =0; i<s.size() ; i++)
        {

         if(s[i] =='1')
         {
            count++;
         }
        }
        for(int i =0 ; i<count-1 ; i++)
        {
            ans += '1';
        }
        for(int i =0 ; i<s.size() -count ; i++)
        {
            ans+= '0';
        }
        ans += '1';

        return ans;
    }
};