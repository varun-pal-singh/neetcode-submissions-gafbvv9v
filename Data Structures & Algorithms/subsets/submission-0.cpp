class Solution {
private:
    void backtrack(vector<int>&nums, int idx, vector<int>&temp, vector<vector<int>> &res) {
        if (idx == nums.size()) {
            vector<int> t = temp;
            res.push_back(t);
            return;
        }

        // skip
        backtrack(nums, idx + 1, temp, res);

        // take
        temp.push_back(nums[idx]);
        backtrack(nums, idx + 1, temp, res);
        temp.pop_back();
    }

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> temp;
        backtrack(nums, 0, temp, res);
        return res;
    }
};
