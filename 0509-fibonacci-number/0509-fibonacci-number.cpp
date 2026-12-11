class Solution {
public:
    int fib(int n) {
        int prev=0,cur=1;
        if(n==2){
            return 1;
        }
        if(n==1)return 1;
        int res=0;
        for(int i=2;i<=n;i++){
            res=prev+cur;
            prev=cur;
            cur=res;

        }
        return res;
    }
};