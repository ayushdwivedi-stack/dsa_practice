class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        bool ayu = true;
        sort(arr.begin() , arr.end());
        for(int i =0; i+2<arr.size() ;i++)
        {
            if(arr[i+1] - arr[i] != arr[i+2]-arr[i+1])
            {
                ayu = false;
                break;

            }
        }
        return ayu;
        
    }
};