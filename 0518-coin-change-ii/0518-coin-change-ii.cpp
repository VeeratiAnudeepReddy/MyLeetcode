class Solution {
public:
int f(int i,int a,vector<int>&c,vector<vector<int>>& dp){
    
    
    if(i==0){
        if(a%c[0]==0){
            return 1;
        }
        return 0;
    }
    if(dp[i][a]!=-1)return dp[i][a];
    int t=0,nt=0;
    if(c[i]<=a){
        t=f(i,a-c[i],c,dp);

    }
    nt=f(i-1,a,c,dp);
    return dp[i][a]=t+nt;
}
    int change(int amount, vector<int>& coins) {
        vector<vector<int>>dp(coins.size(),vector<int>(amount+1,-1));
        return f(coins.size()-1,amount,coins,dp);
    }
};