#include <iostream>
#include<bits/stdc++.h>
#define ll long long int
#define INF 1e15
using namespace std;
bool isvowel(char a) {
    a=tolower(a);
    if( a=='a'|| a=='e'||a=='i'|| a=='o'|| a=='u') return true;
    else return false;
}

int main(){
    string s;
    cin>>s;
    map<int,int> mp;
    mp[0]=-1;
    vector<int> dp(128,0);
    int bal=0;
    int maxlen=0;
    for(int i=0;i<s.size();i++){
        if(!isalpha(s[i])) continue;
        if(isvowel(s[i])) bal+=1;
        else bal-=1;
        if(mp.count(bal)){
            maxlen=max(maxlen,i-mp[bal]);
        }
        else{
            mp[bal]=i;
        }


    }
    cout<< maxleng;
}
