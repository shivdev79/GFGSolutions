class Solution {
  public:
    string removeVowels(string &s) {
        string ans = "";
        for(auto it : s){
            if(it != 'a' && it != 'e' && it != 'i' && it != 'o' && it != 'u'){
                ans = ans + it;
            }
        }

        return ans;
    }
};