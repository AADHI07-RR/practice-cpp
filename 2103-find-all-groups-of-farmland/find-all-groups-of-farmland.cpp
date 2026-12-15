class Solution {
public:
    vector<vector<int>> diff={{0,-1},{-1,0},{1,0},{0,1}};
    void dfs(vector<vector<int>>& arr,int row,int col, int R,int C,set<pair<int,int>>& pre){
        if(arr[row][col]==0) return;
        pre.insert({row,col});
        arr[row][col]=0;
        for(int i=0;i<4;i++){
            int ar=row+diff[i][0];
            int ac=col+diff[i][1];
            if(ar>=0 && ac>=0 && ar<R and ac<C && arr[ar][ac]!=0){
                dfs(arr,ar,ac,R,C,pre);
            }
        }
        return ;
        
        

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int r=land.size();
        int c=land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(land[i][j]==1){
                    set<pair<int,int>> pre;
                    dfs(land,i,j,r,c,pre);
                    if (!pre.empty()){
                    vector<int> v;
                    auto p1=pre.begin();
                    auto p2=pre.rbegin();
                    v.push_back(p1->first);
                    v.push_back(p1->second);
                    v.push_back(p2->first);
                    v.push_back(p2->second);
                    ans.push_back(v);

                    }
                    
                }
            }
        }
        return ans;
    }
};