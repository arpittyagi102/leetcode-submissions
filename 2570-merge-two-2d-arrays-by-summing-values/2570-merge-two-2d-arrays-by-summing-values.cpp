class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1,
                                    vector<vector<int>>& nums2) {
        vector<vector<int>> ans;
        int i = 0, j = 0;

        while (i < nums1.size() && j < nums2.size()) {
            if (nums1[i][0] < nums2[j][0]) {
                ans.push_back({nums1[i][0], nums1[i][1]});
                i++;
            } else if (nums1[i][0] > nums2[j][0]) {
                ans.push_back({nums2[j][0], nums2[j][1]});
                j++;
            } else {
                ans.push_back({nums1[i][0], nums1[i][1] + nums2[j][1]});
                i++;
                j++;
            }
        }

        for (; i < nums1.size(); i++) {
            ans.push_back({nums1[i][0], nums1[i][1]});
        }

        for (; j < nums2.size(); j++) {
            ans.push_back({nums2[j][0], nums2[j][1]});
        }

        return ans;
    }
};