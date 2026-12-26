class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(int i:bulbs){
            if(mp[i]==1){
                mp.erase(i);
            }
            else mp[i]++;
        }
        vector<int> arr;
        for(auto[key,val]:mp){
            arr.push_back(key);
        }
        return arr;
    }
};