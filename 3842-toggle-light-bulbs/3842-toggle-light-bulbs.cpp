class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        vector<bool>res(101);
        for(int i=0;i<bulbs.size();i++){
            int bulb=bulbs[i];
            res[bulb]=!res[bulb];
        }
        for(int i=1;i<101;i++){
            if(res[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
};