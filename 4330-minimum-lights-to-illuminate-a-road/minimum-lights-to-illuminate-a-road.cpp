class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> arr(n+2,0);
        for(int i=0;i<lights.size();i++){
            if (lights[i]>0){
                arr[max(0,i-lights[i])]++;
                arr[min(n-1,i+lights[i])+1]--;
            }
        }
        for(int i=1;i<=n+1;i++){
            arr[i]=arr[i]+arr[i-1];
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            if(arr[i]<1){
                cnt++;
                i+=2;
            } 
        }
        return cnt;
        
    }
};