class Solution {
  public:
    string firstAlphabet(string &s) {
        string word;
        word = word + s[0];
        for(int i = 0 ; i < s.size() ; i++){
            if(s[i] == ' '){
                word = word + s[i+1];
            }
        }
        return word;
    }
};