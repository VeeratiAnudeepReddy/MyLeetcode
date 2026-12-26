class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>f;
        for(int x:bulbs){
            f[x]++;
        }
        vector<int>res;
        for(auto &it:f){
            if(it.second%2==1){
                res.push_back(it.first);
            }
        }
        return res;
    }
};