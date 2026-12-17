class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        vector<int> ans;
        for(vector<int> arr:matrix){
            int sum=accumulate(arr.begin(),arr.end(),0);
            ans.push_back(sum);
        }
        return ans;
    }
};