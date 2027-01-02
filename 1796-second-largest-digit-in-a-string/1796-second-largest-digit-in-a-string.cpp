class Solution {
public:
    int secondHighest(string s) {
        
        int f=-1,se=-1;
        for(char x:s){
            if(isalpha(x))continue;
            int k=x-'0';
            if(f<k){
                se=f;
                f=k;
            }else if(se<k&&k!=f){
                se=k;
            }
        }
        
        
       
        return se;

    }
};