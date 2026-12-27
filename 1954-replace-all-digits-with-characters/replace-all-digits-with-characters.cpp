class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size()-1;i+=2){
            int x=(s[i+1]-'0');
            char ch=static_cast<char>(s[i]+x);
            s[i+1]=ch;

        }
        return s;
    }
};