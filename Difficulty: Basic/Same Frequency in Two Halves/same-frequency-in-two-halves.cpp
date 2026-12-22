class Solution {
  public:
    bool halvesMatch(string &s) {
        int n = s.size() / 2;
        vector <char> s1;
        vector <char> s2;
        for(int i = 0 ; i < n ; i++){
            s1.push_back(s[i]);
        }
        for(int i = (s.size() + 1) / 2 ; i < s.size() ; i++){
            s2.push_back(s[i]);
        }
        sort(s1.begin() , s1.end());
        sort(s2.begin() , s2.end());
        return s1 == s2;
    }
};
