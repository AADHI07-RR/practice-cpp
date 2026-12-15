class Solution {
public:
    vector<vector<int>> diff={{-1,0},{0,-1},{1,0},{0,1}};
    void dfs(vector<vector<int>>& grid,int sr,int sc,int R,int C,int& ans,int empty,int steps){

        if((steps-1)==empty && grid[sr][sc]==2){
            ans++;
        } 
        int x=grid[sr][sc];
        grid[sr][sc]=-1;
        for(int i=0;i<4;i++){
            int ar=sr+diff[i][0];
            int ac=sc+diff[i][1];
            if(ar>=0 && ac>=0 && ar<R && ac<C && grid[ar][ac]!=-1){
                dfs(grid,ar,ac,R,C,ans,empty,steps+1);
            }
        }
        grid[sr][sc]=x;
        

    }

    int uniquePathsIII(vector<vector<int>>& grid) {
        int r=grid.size();
        int c=grid[0].size();
        int sr,sc,empty=0;
        int ans=0,steps=0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]==1){
                    sr=i;sc=j;
                }
                if(grid[i][j]==0) empty++;
            }
        }
        dfs(grid,sr,sc,r,c,ans,empty,steps);
        return ans; 
    }
};