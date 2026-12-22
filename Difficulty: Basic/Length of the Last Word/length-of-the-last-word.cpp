class Solution {
  public:
    int lastWordLen(string &s) {
        int n = s.size();
        int cnt = 0;
        reverse(s.begin() , s.end());
        for(int i = 0 ; i < s.size() ; i++){
            if(s[i] == ' '){
                if(cnt > 0){
                    break;
                }
            }
            else{
                    cnt = cnt + 1;
                }
        }
        return cnt;
    }
};