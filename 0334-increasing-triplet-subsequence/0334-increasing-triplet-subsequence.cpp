class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int c=0;
        int n=nums.size();
        vector<int>a;
        a.push_back(nums[0]);
        for(int i=1;i<n;i++){
            if(nums[i]>a.back()){
                a.push_back(nums[i]);
                c++;
            }else{
                int id=lower_bound(a.begin(),a.end(),nums[i])-a.begin();
                a[id]=nums[i];
            }
        }
        return a.size()>=3;
    }
};