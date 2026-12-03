class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {

        map<int , int >mp1;
        map<int , int>mp2;
        int count1 =0;
        int count2 =0;
        for(int x: nums1)
        {
            mp1[x]++;
        }
        for(int y: nums2)
        {
            mp2[y]++;
        }
        
        for(int x : nums1)
        {
            if(mp2[x] > 0)
                count1++;
        }

        for(int y : nums2)
        {
            if(mp1[y] > 0)
                count2++;
        }

        return {count1, count2};
    }
};