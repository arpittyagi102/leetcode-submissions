class Solution {
    bool isPalindrome(string s) {
        string rev = s;
        reverse(s.begin(), s.end());
        return s == rev;
    }
public:
    string firstPalindrome(vector<string>& words) {
        for(string word : words) {
            if(isPalindrome(word)) {
                return word;
            }
        }

        return "";
    }
};