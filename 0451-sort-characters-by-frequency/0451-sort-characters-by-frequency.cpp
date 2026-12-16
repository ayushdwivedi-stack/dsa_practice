class Solution {
public:
    string frequencySort(string s) {

        unordered_map<char,int> mp;

        for(char ch : s)
            mp[ch]++;

        string ans = "";

        while(ans.size() < s.size())
        {
            int maxi = 0;
            char ch = ' ';

            for(auto it : mp)
            {
                if(it.second > maxi)
                {
                    maxi = it.second;
                    ch = it.first;
                }
            }

            for(int i = 0; i < maxi; i++)
                ans += ch;

            mp[ch] = 0;
        }

        return ans;
    }
};