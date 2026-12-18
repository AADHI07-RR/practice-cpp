class Solution {
public:
    int calc(vector<int>& piles,int k){
        int ans=0;
        for(int b:piles){
            ans+=((b-1)/k+1);
        }
        return ans;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1,high=*max_element(piles.begin(),piles.end());
        while(low<high){
            int mid=low+(high-low)/2;
            int need=calc(piles,mid);
            if(need>h) low=mid+1;
            else high=mid;
        }       
        return low;
    }
};