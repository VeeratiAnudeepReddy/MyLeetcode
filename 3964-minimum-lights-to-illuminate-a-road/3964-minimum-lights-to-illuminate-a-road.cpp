class Solution {
public:
    int minLights(vector<int>& l) {
        int n=l.size();
        vector<int>a(n,-1);
        for(int i=0;i<n;i++){
            if(l[i]!=0){
                a[i]=1;
            }
        }
        vector<int>d(n+1,0);
        for(int i=0;i<l.size();i++){
            if(l[i]!=0){
                int s=max(0,i-l[i]);
                int e=min(n-1,i+l[i]);
                d[s]++;
                d[e+1]--;
            }
        }
        int sum=0;
        for(int i=0;i<n;i++){
             sum+=d[i];
             if(sum>0){
                a[i]=1;
             }
        }
        int j,c=0;
        for(int i=0;i<n;i++){
            j=0;
            if(a[i]==-1){
                
                    j=min(n-1,i+1);
                    
                
                c++;
                int st=max(0,j-1);
                int en=min(n-1,j+1);
                for(int p=st;p<=en;p++){
                    a[p]=1;
                }
            }else{
                continue;
            }
        }
        return c;
    }
};