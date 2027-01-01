class Solution {
private:
    void backtrack(const vector<int>& nums, int start, int remaining,
                   vector<int>& path, vector<vector<int>>& result) {
        if (remaining == 0) {
            result.push_back(path);
            return;
        }
        if (remaining < 0) {
            return;
        }

        for (int i = start; i < static_cast<int>(nums.size()); i++) {
            path.push_back(nums[i]);
            // Pass `i` (not `i + 1`) because nums[i] can be reused
            backtrack(nums, i, remaining - nums[i], path, result);
            path.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> path;
        vector<vector<int>> result;
        backtrack(nums, 0, target, path, result);
        return result;
    }
};