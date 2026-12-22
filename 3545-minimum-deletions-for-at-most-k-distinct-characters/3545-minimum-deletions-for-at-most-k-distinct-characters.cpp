class Solution {
public:
    int minDeletion(string s, int k) {
       map<char,int>f;
       for(char x:s){
        f[x]++;
       } 
       vector<int>x;
       for(auto &it:f){
        x.push_back(it.second);
       }
       sort(x.begin(),x.end());
      
      
       int sum=0;
       if(x.size()<=k)return 0;
       for(int i=0;i<x.size()-k;i++){
        sum+=x[i];
        
       }
       return sum;
    }
};