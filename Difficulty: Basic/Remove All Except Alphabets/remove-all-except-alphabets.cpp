class Solution {
  public:
    string removeChars(string &s) {
        string word ;
        for(int i  = 0 ; i < s.size() ; i++){
            if(isalpha(s[i])){
                word = word + s[i];
            }
        }
        return word;
    }
};