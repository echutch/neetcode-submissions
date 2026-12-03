class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> in_nums(nums.begin(), nums.end());

        int max_seq = 0;
        for (auto& num : nums) {
            if (!in_nums.contains(num - 1)) {
                int len = 0;
                int curr = num;

                while (in_nums.contains(curr)) {
                    curr++;
                    len++;
                }
                max_seq = max(max_seq, len);
            }
        }

        return max_seq;
    }
};
