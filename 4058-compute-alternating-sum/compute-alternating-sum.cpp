class Solution {
public:
    int alternatingSum(vector<int>& nums) {
        if(nums.size()==1)return nums[0];
        int n=nums.size();
        int evs=0,ods=0;
        for(int i=0;i<n;i++){
            if(i%2==0) evs+=nums[i];
            else ods+=nums[i];
        }
        return evs-ods;
    }
};