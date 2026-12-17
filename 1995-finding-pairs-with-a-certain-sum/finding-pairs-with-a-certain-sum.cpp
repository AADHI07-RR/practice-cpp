class FindSumPairs {
public:
    map<int,int> mp1,mp2;
    vector<int> n1,n2;
    FindSumPairs(vector<int>& nums1, vector<int>& nums2) {
        n1=nums1;
        n2=nums2;
        for(int i:nums2) mp2[i]++;
        for(int i:nums1) mp1[i]++;
    }
    
    void add(int index, int val) {
        int n=n2[index];
        int x=n+val;
        n2[index]=x;
        mp2[n]--;
        mp2[x]++;
        
    }
    
    int count(int tot) {
        int cnt=0;
        for(auto[a,i] :mp1){
            int x=tot-a;
            if(mp2.find(x)!=mp2.end()){
                cnt+=(i*mp2[x]);
            
            }
           
        }
         return cnt;
    }
};

/**
 * Your FindSumPairs object will be instantiated and called as such:
 * FindSumPairs* obj = new FindSumPairs(nums1, nums2);
 * obj->add(index,val);
 * int param_2 = obj->count(tot);
 */