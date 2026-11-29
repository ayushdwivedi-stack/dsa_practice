class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {

        vector<vector<int>> ans(2);

        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        nums1.erase(unique(nums1.begin(), nums1.end()), nums1.end());
        nums2.erase(unique(nums2.begin(), nums2.end()), nums2.end());

        int j = 0;
        int i = 0;

        while(i < nums1.size() && j < nums2.size())
        {
            if(nums1[i] < nums2[j])
            {
                ans[0].push_back(nums1[i]);
                i++;
            }
            else if(nums1[i] > nums2[j])
            {
                ans[1].push_back(nums2[j]);
                j++;
            }
            else
            {
                i++;
                j++;
            }
        }

        while(i < nums1.size())
        {
            ans[0].push_back(nums1[i]);
            i++;
        }

        while(j < nums2.size())
        {
            ans[1].push_back(nums2[j]);
            j++;
        }

        return ans;
    }
};