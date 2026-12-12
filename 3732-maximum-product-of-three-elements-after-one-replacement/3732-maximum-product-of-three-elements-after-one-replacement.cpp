class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long pro = 1LL * nums[0] * nums[1] * 100000;
        long long pro2 = 1LL * nums[n-1] * nums[n-2] * 100000;
        long long pro3 = 1LL * nums[0] * nums[n-1] * -100000;

        return max({pro, pro2, pro3});
    }
};