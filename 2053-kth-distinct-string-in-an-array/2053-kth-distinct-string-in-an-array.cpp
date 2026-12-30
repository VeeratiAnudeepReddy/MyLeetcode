class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
       
        string ans="";
        unordered_map<string,int>f;
        for(string x:arr){
            f[x]++;
        }
        for(string s:arr){
            if(f[s]==1&&k>0){
                ans=s;
                k--;
            }
            if(k==0)return ans;
        }
        return  "";
    }
};