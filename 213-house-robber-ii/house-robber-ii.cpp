class Solution {
public:
    int robber(vector<int>& nums,int st,int end,int n){
       
        vector<int> dp(n);
        dp[st]=nums[st];
        dp[st+1]=max(nums[st],nums[st+1]);
        for(int i=st+2;i<=end;i++){
            dp[i]=max(dp[i-1],nums[i]+dp[i-2]);
        }
        return dp[end];

    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==3) return *max_element(nums.begin(),nums.end());
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        int a=robber(nums,0,n-2,n);
        int b=robber(nums,1,n-1,n);
        return max(a,b);
    }
};