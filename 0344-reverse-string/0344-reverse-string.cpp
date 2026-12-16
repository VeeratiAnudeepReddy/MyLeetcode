class Solution {
public:

    void f(vector<char>& s,int l,int r){
        if(l>=r)return;
        char temp=s[l];
        s[l]=s[r];
        s[r]=temp;
        f(s,l+1,r-1);
    }
    void reverseString(vector<char>& s) {
        f(s,0,s.size()-1);
    }
};