class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin(), piles.end());

        int ans = 0;
        int n = piles.size();

        int i = n - 2;
        int t = n/3;

        while(i >= 0 && t>0) {
            ans += piles[i];
            i -= 2;
            t--;
        }

        return ans;
    }
};