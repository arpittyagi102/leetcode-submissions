class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int slow = 0;

        for (int fast = 0; fast < nums.size(); fast++) {
            while (slow < fast && nums[slow] % 2 == 0) {
                slow++;
            }

            if(nums[fast] % 2 == 0) {
                swap(nums[slow], nums[fast]);
                slow++;
            }
        }

        return nums;
    }
};