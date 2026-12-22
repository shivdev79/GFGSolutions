class Solution {
  public:
    string merge(string &s1, string &s2) {
        string word = "";
        int n = max(s1.size(), s2.size());
        for(int i = 0; i < n; i++) {
            if(i < s1.size())
                word += s1[i];
            if(i < s2.size())
                word += s2[i];
        }
        return word;
    }
};