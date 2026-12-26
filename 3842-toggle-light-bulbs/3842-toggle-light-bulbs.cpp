class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        map<int , int>mp;
        for(int x: bulbs)
        {
            mp[x]++;
        }
        sort(bulbs.begin() , bulbs.end());
        for(int i =0; i<bulbs.size(); i++)
        {
            if(mp[bulbs[i]]%2 != 0)
            {
               ans.push_back(bulbs[i]);
            }
           
            
        }
        sort(ans.begin() , ans.end());
        ans.erase(unique(ans.begin() , ans.end()) , ans.end());
        return ans;
    }
};