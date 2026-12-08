class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        sort(arr.begin() , arr.end());
        vector<vector<int>>ans;
        int diff =0;
        int ayu = INT_MAX;
        for(int i =0 ; i< arr.size()-1 ; i++)
        {
        diff = abs(arr[i] -arr[i+1]);
           
           ayu = min(ayu , diff);

        }
        for(int i =0 ; i<arr.size()-1 ;i++){

            
            if(abs(arr[i] -arr[i+1] ) == ayu)
            {
                ans.push_back({arr[i], arr[i+1]});
            }

        }
        return ans;
       
    }
};