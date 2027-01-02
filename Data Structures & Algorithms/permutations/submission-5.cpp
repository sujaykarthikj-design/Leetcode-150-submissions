class Solution {
private:
    static int factorial(int n) {
        int res = 1;
        for (int i = 2; i <= n; ++i) res *= i;
        return res;
    }

public:
    vector<vector<int>> permute(vector<int>& nums) {
        const int n = static_cast<int>(nums.size());
        vector<vector<int>> result;
        if (n == 0) return result;

        result.reserve(factorial(n));
        sort(nums.begin(), nums.end());

        do {
            result.push_back(nums);
        } while (next_permutation(nums.begin(), nums.end()));

        return result;
    }
};