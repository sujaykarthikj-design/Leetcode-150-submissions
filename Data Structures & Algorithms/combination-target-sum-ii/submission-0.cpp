class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> path;
        vector<vector<int>> result;
        sort(candidates.begin(), candidates.end());
        backtrack(candidates, 0, target, path, result);
        return result;
    }
private:
    void backtrack(const vector<int>& candidates, int start, int remaining,
                   vector<int>& path, vector<vector<int>>& result) {
        if (remaining == 0) {
            result.push_back(path);
            return;
        }

        for (int i = start; i < static_cast<int>(candidates.size()); i++) {
            if (i > start && candidates[i] == candidates[i - 1]) {
                continue;
            }
            if (candidates[i] > remaining) {
                break; // Safe because candidates is sorted
            }
            path.push_back(candidates[i]);
            // Pass `i` (not `i + 1`) because nums[i] can be reused
            backtrack(candidates, i+1, remaining - candidates[i], path, result);
            path.pop_back();
        }
    }
};
