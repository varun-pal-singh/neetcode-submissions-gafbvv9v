class Solution {
private:
    int n;
    vector<vector<int>> res;
    unordered_set<int> seen;

    void dfs(vector<int>& candidates, vector<int>& cur, int target, int idx) {
        if (idx == n || target <= 0) {
            if (target == 0) {
                vector<int> t = cur;
                res.push_back(t);
            }
            return;
        }

        for (int i = idx; i < n; i++) {
        if (i > idx  && candidates[i] == candidates[i - 1]) {
            continue;
        }

        if ((target - candidates[i]) < 0) break;

        cur.push_back(candidates[i]);
        dfs(candidates, cur, target - candidates[i], i + 1);
        cur.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
       n = candidates.size();
       res.clear();
       vector<int> cur;
       sort(candidates.begin(), candidates.end());
       dfs(candidates, cur, target, 0);
       return res; 
    }
};
