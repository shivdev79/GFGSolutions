class Solution {
  public:
    bool commonString(vector<string> &s, vector<string> &t) {
        // Code here
        map <string , int> mpp;
        for(auto it : s){
            mpp[it]++;
        }
        for(auto it : t){
            mpp[it]++;
        }
        for(auto it : mpp){
            if(it.second == 2){
                return true;
            }
        }
        return false;
    }
};