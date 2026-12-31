class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperature) {
        int n=temperature.size();
        vector<int>ans(n,0);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty()&& temperature[i]>temperature[st.top()]){
                int idx=st.top();
                st.pop();
                ans[idx]=i-idx;
            }
            st.push(i);
        }
        return ans;
    }
};