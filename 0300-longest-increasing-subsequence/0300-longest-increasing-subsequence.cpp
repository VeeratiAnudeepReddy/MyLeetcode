class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int c=0;
        vector<int>a;
        a.push_back(nums[0]);
        int n=nums.size();
        for(int i=1;i<n;i++){
            if(nums[i]>a.back()){
                a.push_back(nums[i]);
            }else{
                int idx=lower_bound(a.begin(),a.end(),nums[i])-a.begin();
                a[idx]=nums[i];
            }
        }
        return a.size();
    }
};