class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int ans=0;
        for(vector<int> v:accounts){
            int s=accumulate(v.begin(),v.end(),0);
            ans=max(ans,s);
        }
        return ans;
    }
};