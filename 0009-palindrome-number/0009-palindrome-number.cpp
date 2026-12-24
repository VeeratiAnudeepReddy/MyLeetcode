class Solution {
public:
    bool isPalindrome(int x) {
       long long p=0;
       int k=x;
       while(k>0){
        int d=k%10;
         p=10*p+d;
         k=k/10;
       } 
       return p==x;
    }
};