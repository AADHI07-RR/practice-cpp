class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<int> copy;
        vector<string> ans;
        copy=heights;
        sort(copy.begin(),copy.end(),greater());
        for(int i:copy){
            
            auto it=find(heights.begin(),heights.end(),i);
            int idx = it - heights.begin();
            ans.push_back(names[idx]);
        }
        return ans;
    }
};