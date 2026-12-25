class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
        int m=INT_MIN,mi=INT_MAX;
        for(int x:nums){
            m=max(m,x);
            mi=min(mi,x);
        }
        return ((m-k)-(mi+k))<=0?0:(m-k)-(mi+k);
    }
};