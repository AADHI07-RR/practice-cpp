class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
         unordered_map<string,int> mp;
         string ans;
         for(string s:arr){
            mp[s]++;
         }
            int ctr=1;
            
            for(string s:arr){
                if(mp[s]==1){
                    if (ctr==k){
                        ans=s;
                        return ans;
                    }
                    else{
                        ctr++;
                    }
                } 
            }
            
         
         return ans;
    }
};