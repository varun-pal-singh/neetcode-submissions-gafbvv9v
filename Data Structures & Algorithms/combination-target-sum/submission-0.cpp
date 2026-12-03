class Solution {
private:
    void backtrack(vector<int> &nums, vector<vector<int>> &res, vector<int> &temp, int target, int idx) {
        if (idx == nums.size() || target <= 0) {
            if (target == 0) {
                vector<int> t = temp;
                res.push_back(t);
            }
            return;
        }

        // take current
        temp.push_back(nums[idx]);
        backtrack(nums, res, temp, target - nums[idx], idx);
        temp.pop_back();

        // go to next
        backtrack(nums, res, temp, target, idx + 1);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> temp;
        backtrack(nums, res, temp, target, 0);
        return res;
    }
};
