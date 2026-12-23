class Solution {
public:
int f(int i,vector<int>& nums, int target,int sum,vector<vector<int>>& dp,int off){
    
    if(i==nums.size()){
        if(sum==target){
            return 1;
        }
        return 0;
    }
    if(dp[i][sum+off]!=-1)return dp[i][sum+off];
    int p=f(i+1,nums,target,sum+nums[i],dp,off);
    int n=f(i+1,nums,target,sum-nums[i],dp,off);
     return dp[i][sum+off]=p+n;

}
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum=0;
        for(int x:nums)sum+=x;
        vector<vector<int>>dp(nums.size(),vector<int>(2*sum+1,-1));
        return f(0,nums,target,0,dp,sum);
    }
};