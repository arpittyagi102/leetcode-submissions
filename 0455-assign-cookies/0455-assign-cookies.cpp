class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int j = 0;
        int ans = 0;

        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        for(int i=0; i<s.size() && j<g.size(); i++) {
            if(g[j] <= s[i]) {
                ans++;
                j++;
            }
        }

        return ans;
    }
};