class Solution {
private:
    void backtrack(vector<int>& nums, int start, vector<vector<int>>& result) {
        if (start == static_cast<int>(nums.size())) {
            result.push_back(nums);
            return;
        }

        for (int i = start; i < static_cast<int>(nums.size()); i++) {
            swap(nums[start], nums[i]);           // Put nums[i] in the current slot
            backtrack(nums, start + 1, result);   // Permute the remaining slots
            swap(nums[start], nums[i]);           // Restore (backtrack)
        }
    }

public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        backtrack(nums, 0, result);
        return result;
    }
};