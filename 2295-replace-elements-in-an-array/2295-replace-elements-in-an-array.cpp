class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;

        for(int i=0; i<nums.size(); i++)
            mp[nums[i]] = i;

        for(vector<int> pair : operations) {
            int temp = mp[pair[0]];
            mp.erase(pair[0]);
            mp[pair[1]] = temp;
        }

        for(auto pair : mp) 
            nums[pair.second] = pair.first;

        return nums;
    }
};