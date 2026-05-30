class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
        map<int, int> sums;
        for (int i = 0; i < items1.size(); i++) {
            sums[items1[i][0]] += items1[i][1];
        }
        for (int i = 0; i < items2.size(); i++) {
            sums[items2[i][0]] += items2[i][1];
        }
        vector<vector<int>> result;
        for (auto& p : sums) {
            result.push_back({ p.first, p.second });
        }
        return result;
    }
};