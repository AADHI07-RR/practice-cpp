class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string s1="";
        bool ans=false;
        for(string i:words){
            s1+=i;
            if (s1==s){
                ans=true;
                 break;
            }
        }
        if(ans ) return true;
        else return false;
    }
};