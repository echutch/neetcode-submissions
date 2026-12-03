class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> merged;

        for (auto& interval : intervals) {
            int start = interval[0];
            int end = interval[1];
            if (merged.empty() || merged.back()[1] < start) {
                merged.push_back(interval);
            } else {
                merged.back()[1] = max(merged.back()[1], end);
            }
        }
        return merged;
    }
};
