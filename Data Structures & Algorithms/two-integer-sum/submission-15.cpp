class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> map_diff;

        for (int i = 0; i < nums.size(); i++) {
            unsigned num = nums[i];

            if (map_diff.contains(num)) {
                return vector<int> {map_diff[num], i};
            }

            map_diff[target - num] = i;
        }
    }
};
