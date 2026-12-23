class Solution {
public:
int f(int i,vector<int>& nums, int target,int sum){
    if(i==nums.size()){
        if(sum==target){
            return 1;
        }
        return 0;
    }
    int p=f(i+1,nums,target,sum+nums[i]);
    int n=f(i+1,nums,target,sum-nums[i]);
     return p+n;

}
    int findTargetSumWays(vector<int>& nums, int target) {
        return f(0,nums,target,0);
    }
};