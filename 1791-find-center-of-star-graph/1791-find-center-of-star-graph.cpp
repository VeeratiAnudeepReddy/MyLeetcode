class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>a;
        int n=edges.size();
        for(int i=0;i<n;i++){
            a.push_back(edges[i][0]);
            a.push_back(edges[i][1]);
        }
        sort(a.begin(),a.end());
        int c=0,ans;
        for(int i=0;i<a.size()-1;i++){
            if(a[i]==a[i+1]){
                c++;
                if(c==n-1){
                    ans=a[i];
                    break;
                }
            }else{
                c=0;
            }
        }
        return ans;
    }
};