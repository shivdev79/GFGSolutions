class Solution {
  public:
    int lastIndex(string &s, char c) {
        int a = -1;
        for(int i = 0 ; i < s.size() ; i++){
            if(s[i] == c){
                 a = i;
            }
        }
        return a;
    }
};