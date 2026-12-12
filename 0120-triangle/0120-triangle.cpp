class Solution {
public:
int f(vector<vector<int>>& triangle){
    int m=triangle.size();

     vector<vector<int>>dp(m,vector<int>(m,-1));
    int j;
    for( j=0;j<m;j++)
    dp[m-1][j]=triangle[m-1][j];
    
    for(int i=m-2;i>=0;i--){
        for(int j=i;j>=0;j--){
            int d=dp[i+1][j]+triangle[i][j];
            int di=dp[i+1][j+1]+triangle[i][j];
            dp[i][j]=min(d,di);
    }}
    return  dp[0][0];
    
}
    int minimumTotal(vector<vector<int>>& triangle) {
       
       
        return f(triangle);

    }
};