class Solution {
public:
vector<int> f(int i,int p,vector<int>& nums,vector<vector<vector<int>>>& dp){
    if(i==nums.size()){
        return{};
    }
    if(!dp[i][p+1].empty())return dp[i][p+1];
    vector<int>nt=f(i+1,p,nums,dp);
    vector<int> t;
    if(p==-1||nums[i]%nums[p]==0){
        t=f(i+1,i,nums,dp);
        t.insert(t.begin(),nums[i]);
    }
    if (t.size() > nt.size()) {
            return dp[i][p+1]=t;
        }
        return dp[i][p+1]=nt;
   
}
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n=nums.size();
        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(n + 1)
        );
        sort(nums.begin(),nums.end());
        return f(0,-1,nums,dp);
    }
};