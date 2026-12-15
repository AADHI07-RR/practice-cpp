class Solution {
public:
    int scoreOfString(string s) {
        vector<int> arr;
        for(int i=1;i<s.size();i++){
            int ans=abs((s[i]-'a')-(s[i-1]-'a'));
            arr.push_back(ans);
        }
        
        return accumulate(arr.begin(),arr.end(),0);

    }
};