class Solution {
public:
    int minPartitions(string n) {
        int ayu =0;
        for(int i = 0 ; i<n.size() ; i++)
        {
            int raj = n[i] - '0';
            ayu = max(ayu , raj);
        }
        return ayu;
    }
};