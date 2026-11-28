class Solution {
public:
    bool isBalanced(string num) {
        int sum1 = 0, sum2 = 0;

        for(int i = 0; i < num.size(); i++) {
            if(i % 2 == 0) {
                sum1 += num[i] - '0';
            }
            else {
                sum2 += num[i] - '0';
            }
        }

        return sum1 == sum2;
    }
};