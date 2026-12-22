class Solution {
public:
    int sumOfMultiples(int n) {
        vector<int> ans;
        for(int i=1;i<=n;i++){
            if(i%3==0 || i%5==0 || i%7==0){
                ans.push_back(i);
            }
        }
        return accumulate(ans.begin(),ans.end(),0);
    }
};