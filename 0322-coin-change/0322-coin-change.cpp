class Solution {
public:
int f(int i,int a,vector<int>& coins, vector<vector<int>>& dp){
    if(i==0){
        if(a%coins[0]==0){
            return a/coins[0];

        }
        return 1e9;
    }
    if(dp[i][a]!=-1)return dp[i][a];
   
    int nt=f(i-1,a,coins,dp);
    int t=1e9;
    if(coins[i]<=a){
        t=1+f(i,a-coins[i],coins,dp);
    }
    return dp[i][a]= min(t,nt);
}
    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>>dp(coins.size(),vector<int>(amount+1,-1));
       int res= f(coins.size()-1,amount,coins,dp);
       return (res==1e9)?-1:res;
    }
};