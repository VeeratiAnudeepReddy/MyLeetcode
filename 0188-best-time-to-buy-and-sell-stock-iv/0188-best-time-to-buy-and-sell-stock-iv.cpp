class Solution {
public:
int f(int i,int b,int n,vector<int>& prices,int c,vector<vector<vector<int>>>& dp){
    int profit=0;
    if(i==n)return 0;
    if(c==0)return 0;
    if(dp[i][b][c]!=-1)return dp[i][b][c];
    if(b==1){
        dp[i][b][c]=max(-prices[i]+f(i+1,0,n,prices,c,dp),f(i+1,1,n,prices,c,dp));
    }else{
        dp[i][b][c]=max(prices[i]+f(i+1,1,n,prices,c-1,dp),f(i+1,0,n,prices,c,dp));
    }
    return dp[i][b][c];

}
    int maxProfit(int k,vector<int>& prices) {

       vector<vector<vector<int>>>dp(prices.size(),vector<vector<int>>(2,vector<int>(k+1,-1)));
       return f(0,1,prices.size(),prices,k,dp);
    }
};