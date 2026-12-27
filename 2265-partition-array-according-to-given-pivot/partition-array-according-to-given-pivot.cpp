class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> gr,ls,eq;
        for(int i:nums){
            if(i<pivot) ls.push_back(i);
            else if(i==pivot) eq.push_back(i);
            else gr.push_back(i);
        }
        ls.insert(ls.end(),eq.begin(),eq.end());
        ls.insert(ls.end(),gr.begin(),gr.end());
        return ls;
    }
};