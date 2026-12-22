class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int>mp;
        int maxfreq=0;
        for(int i=0; i<nums.size();i++){
            mp[nums[i]]++;
            maxfreq=max(maxfreq,mp[nums[i]]);
        }
        
        int ans=0;
        for(auto i= mp.begin();i !=mp.end();i++){
            if(i->second==maxfreq){
                ans+=i->second;
            }
        }
        return ans;
    }
};