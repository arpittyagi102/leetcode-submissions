class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        int w1 = 0, c1 = 0;
        int w2 = 0, c2 = 0;

        while(w1 < word1.size() && w2 < word2.size()) {
            if(word1[w1][c1] != word2[w2][c2]) {
                return false;
            }

            if(c1 == word1[w1].size() - 1) { // if its the last char of the word
                w1++;
                c1 = 0;
            } else {
                c1++;
            }

            if(c2 == word2[w2].size() - 1) {
                w2++;
                c2 = 0;
            } else {
                c2++;
            }
        }

        if(w1 != word1.size() || c1 != 0) {
            return false;
        }

        if(w2 != word2.size() || c2 != 0) {
            return false;
        }

        return true;
    }
};