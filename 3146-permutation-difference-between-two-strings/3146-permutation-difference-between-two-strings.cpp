class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int pos[26]={0};
        // har character ka index s me store karlo
        for(int i=0; i<s.size();i++){
            pos[s[i]-'a']=i;
        }

        // t ke har character ke index ka differnce add karo
        int ans=0;
        for(int i=0; i<t.size();i++){
            ans+=abs(pos[t[i]-'a']-i);
        }
        return ans;
    }
};