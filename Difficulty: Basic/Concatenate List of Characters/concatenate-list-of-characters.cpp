class Solution {
  public:
    string charToStr(vector<string> &arr) {
        string word;
        int n = arr.size();
        for(int i = 0 ; i < n ; i++){
            word = word + arr[i];
        }
        return word;
    }
};