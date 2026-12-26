class Solution {
public:
int f(int i,int p,vector<int>& nums,vector<vector<int>>& dp){
    if(i==nums.size())return 0;
   
    int pr=p+1;
    if(dp[i][pr]!=-1)return dp[i][pr];
     int nt=f(i+1,p,nums,dp);
    int t=0;
    if(p==-1||nums[i]>nums[p]){
        t=1+f(i+1,i,nums,dp);
    }
    return dp[i][pr]=max(t,nt);
}
    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>>dp(nums.size(),vector<int>(nums.size()+1,-1));
       return f(0,-1,nums,dp);
    }
};