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
        cur.push_back(candidates[idx]);
        dfs(candidates, cur, target - candidates[idx], idx + 1);
        cur.pop_back();
     
        while (idx + 1 < n && candidates[idx + 1] == candidates[idx]) {
            idx++;
        }

        dfs(candidates,  cur, target, idx + 1);

    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
       n = candidates.size();
       vector<int> cur;
       sort(candidates.begin(), candidates.end());
       dfs(candidates, cur, target, 0);
       return res; 
    }
};
