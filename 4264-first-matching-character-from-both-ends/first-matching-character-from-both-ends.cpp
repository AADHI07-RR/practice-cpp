class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans;
        bool ans1=false;
        for(int i=0;i<s.size();i++){

            if(s[i]==s[s.size()-i-1]) {
                ans1=true;
                ans=i;
                break;
            }
        }
        if(ans1)return ans;
        else return -1;
    }
};