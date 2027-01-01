class Solution {
public:

    int maxProfit(vector<int>& p) {
       int mi=p[0],pro=0;
       for(int i=1;i<p.size();i++){
            int c=p[i]-mi;
            pro=max(pro,c);
            mi=min(mi,p[i]);
       }
       return pro;
    }
};