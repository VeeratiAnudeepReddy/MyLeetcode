class Solution {
public:
    int longestCommonSubsequence(string t1, string t2) {
        int n=t1.length();
        int m=t2.length();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        int mi=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(t1[i-1]==t2[j-1]){
                    dp[i][j]=1+dp[i-1][j-1];
                    mi=max(mi,dp[i][j]);
                }else{
                    dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }
        // int l=dp[n][m];
        // string ans(l, '$');
        // int ind=l-1;
        // int i=n,j=m;
        // while(i>0&&j>0){
        //     if(t1[i-1]==t2[j-1]){
        //         ans[ind]=t1[i-1];
        //         ind--;
        //         i--;
        //         j--;
        //     }else if(dp[i-1][j]>dp[i][j-1]){
        //         i--;
        //     }else{
        //         j--;
        //     }
        // }
        
        return mi;
    }
};