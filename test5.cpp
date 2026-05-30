class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> merged;

        for (int i = 0; i < intervals.size(); i++) {
            int start = intervals[i][0];
            int end = intervals[i][1];

            if (merged.empty() || start > merged.back()[1]) {
                merged.push_back({ start, end });
            }
            else {
                merged.back()[1] = max(merged.back()[1], end);
            }
        }

        return merged;
    }
};