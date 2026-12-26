class Solution {
public:
 bool f(int i,int s,vector<int>& nums,int sum,vector<vector<int>>& dp){
   if(sum==s)return true;
   if(i==nums.size()){return false;}
    
    if(dp[i][sum]!=-1)return dp[i][sum];
   
   int nt=f(i+1,s,nums,sum,dp);
   int t=f(i+1,s,nums,sum+nums[i],dp);
   int res=nt||t;
   return dp[i][sum]=res;
 }
    bool canPartition(vector<int>& nums) {
        int sum=0;
        for(int x:nums)sum+=x;
        vector<vector<int>>dp(nums.size()+1,vector<int>(sum+1,-1));
        
        if(sum&1){
            return false;
        }else{
        return f(0,sum/2,nums,0,dp);}
    }
};