class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> path;
        vector<vector<int>> result;
        patch(nums, 0, path, result);
    return result;

    }
private:
    void patch(vector<int>& nums, int start, vector<int>& path, vector<vector<int>>& result){
        result.push_back(path);

        for(int i = start; i < nums.size(); i++){
            path.push_back(nums[i]);
            patch(nums, i+1, path, result);
            path.pop_back();
        }
    }
};
