class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int mini=nums[0];
        int maxi=nums[n-1];
        vector<int> ans;
        for(int i=1;i<n;i++){
            while (nums[i]>mini+1){
                ans.push_back(mini+1);
                mini++;
            }
            mini=nums[i];
        }
        return ans;
        }
    
};