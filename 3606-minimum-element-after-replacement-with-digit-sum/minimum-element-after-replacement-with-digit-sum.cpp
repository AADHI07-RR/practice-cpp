class Solution {
public:
    int minElement(vector<int>& nums) {
        vector<int> arr;
        for(int i:nums){
            int temp=i;
            int sum=0;
            while(temp>0){
                sum+=temp%10;
                temp=temp/10;
            }
            arr.push_back(sum);
        }
        return *min_element(arr.begin(),arr.end());
    }
};