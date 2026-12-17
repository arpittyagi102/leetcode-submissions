class Solution {
    bool isPalindrome(const string& s) {
        int left = 0;
        int right = s.size() - 1;

        while(left < right) {
            if(s[left] == s[right]) {
                left++;
                right--;
            } else {
                return false;
            }
        }

        return true;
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