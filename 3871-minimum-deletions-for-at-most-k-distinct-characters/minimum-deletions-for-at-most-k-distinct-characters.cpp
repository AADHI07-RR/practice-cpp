class Solution {
public:
    int minDeletion(string s, int k) {
        map<int,int> mp;
        for(char ch : s){
            mp[ch]++;

        }
        vector<int> arr;
        for(auto [key,val]:mp){
            arr.push_back(val);
        }
        int ans;
        sort(arr.begin(),arr.end());
        if(k==arr.size()) ans=0;
        if(k<arr.size()) {
            int d=arr.size()-k;
            int sum=0;
            for(int i=0;i<d;i++){
                sum+=arr[i];
            }
            ans=sum;
        }
        return ans;
    }
};