class Solution {
public:
    string decodeMessage(string key, string message) {
        map<char,char> mp;
        int ctr=0;
        for(char ch:key){
            if(ch!=' ' && mp.find(ch)==mp.end()){
                mp[ch]='a'+ctr;
                ctr++;
            }

        }
        string s="";
        for(char ch:message){
            if(ch==' ') s+=" ";
            else {
                s+=(mp[ch]);
            }
        }
        return s;
    }
};