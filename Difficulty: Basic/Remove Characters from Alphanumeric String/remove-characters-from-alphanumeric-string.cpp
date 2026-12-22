class Solution {
  public:
    string removeCharacters(string &s) {
        string ans ;
        for(int i = 0 ; i < s.size() ; i++){
            if(!isalpha(s[i])){
                ans = ans + s[i];
            }
        }
        return ans;
    }
};