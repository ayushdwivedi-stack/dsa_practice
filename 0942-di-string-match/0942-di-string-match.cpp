class Solution {
public:
    vector<int> diStringMatch(string s) {
        vector<int>ans;
        int ayu =0;
        int ayu2 = s.size();
        for(int i =0; i<=s.size() ;i++)
        {
            if(s[i] == 'I' && ayu<=s.size())
            {
                ans.push_back(ayu);
                ayu++;
            }
            if(s[i] =='D' && ayu<=s.size())
            {
                ans.push_back(ayu2);
                ayu2--;
            }
            

        }
         ans.push_back(ayu);
        return ans;
        
    }
};