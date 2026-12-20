class Solution {
public:
    vector<int> minOperations(string boxes) {
        vector<int> ans;
        for(int i=0; i<boxes.size() ; i++)
        {
            int sum =0;
            int j =0;
            while(j<boxes.size())
            {
                if(i != j && boxes[j] =='1')
                {
                    sum += abs(i-j);
                    
                }
                 j++;

            }
            ans.push_back(sum);
        }
        return ans;
    }
};