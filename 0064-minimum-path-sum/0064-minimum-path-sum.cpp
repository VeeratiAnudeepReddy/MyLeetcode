class Solution {
public:
    int f(int i,int j,int m,int n,vector<vector<int>>& grid,vector<vector<int>>& dp){
        if(i==0&&j==0)return grid[0][0];
        if(i<0||j<0)return INT_MAX;
        if(dp[i][j]!=-1)return dp[i][j];
        int res=INT_MAX;
        int d=f(i-1,j,m,n,grid,dp);
        int r=f(i,j-1,m,n,grid,dp);
        return dp[i][j]= grid[i][j]+min(d,r);
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return f(m-1,n-1,m,n,grid,dp);
    }
};