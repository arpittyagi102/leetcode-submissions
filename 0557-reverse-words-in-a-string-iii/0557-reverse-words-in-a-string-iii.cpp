class Solution {
public:
    string reverseWords(string s) {
        int left = 0, right = 0;

        for (int i = 0; i < s.size() - 1; i++) {
            if(s[i] == ' ') {
                right = i-1; // assuming first char will never be space

                while(left < right) {
                    swap(s[left], s[right]);
                    left++;
                    right--;
                }

                // resetting left
                left = i + 1;
            }
        }

        // for the last word
        right  = s.size() - 1;

        while(left < right) {
            swap(s[left], s[right]);
            left++;
            right--;
        }

        return s;
    }
};