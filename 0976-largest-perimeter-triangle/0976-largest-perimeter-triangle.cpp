class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        int n=nums.size();
        int m=0;
        sort(nums.begin(),nums.end(),greater<int>());
        for(int i=0;i<n-2;i++){
            if(nums[i]<(nums[i+1]+nums[i+2])){
                m=max(m, nums[i]+nums[i+1]+nums[i+2]);
            }
        }
        if(m!=0)return m;
        return 0;
    }
};