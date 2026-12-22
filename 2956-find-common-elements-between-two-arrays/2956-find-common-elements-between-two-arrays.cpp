class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>mp1,mp2;
        for(int i=0; i<nums1.size();i++){
            mp1[nums1[i]]++;
        }
        for(int i=0; i<nums2.size();i++){
            mp2[nums2[i]]++;
        }
        int ans1=0; 
        int ans2=0;
        for(int i=0; i<nums1.size();i++){
            if(mp2.count(nums1[i])){
                ans1++;
            }
        }
         for(int i=0; i<nums2.size();i++){
            if(mp1.count(nums2[i])){
                ans2++;
            }
        }
        return{ans1,ans2};
    }
};