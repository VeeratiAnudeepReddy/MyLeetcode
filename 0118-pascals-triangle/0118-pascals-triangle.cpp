class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        if (numRows == 0) return {};
        if (numRows == 1) return {{1}};
        vector<vector<int>>res;
        vector<int>prev;
        for(int i=0;i<numRows;i++){
            vector<int>a(i+1,1);
            for(int j=1;j<i;j++){
                a[j]=prev[j-1]+prev[j];
            }
            res.push_back(a);
            prev=a;
        }
        return res;
    }
};