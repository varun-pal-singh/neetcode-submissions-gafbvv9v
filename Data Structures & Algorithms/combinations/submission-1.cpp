class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
       res.clear();
       vector<int> vec;
       dfs(vec, 1, n, k);
       return res; 
    }
private:
    vector<vector<int>> res;

    void dfs(vector<int> &vec, int cur_num, int n, int k) {
        if (vec.size() == k) {
            res.push_back(vec);
            return;
        }
        if (cur_num > n)    return;
        // skip
        dfs(vec, cur_num + 1, n, k);

        // take
        vec.push_back(cur_num);
        dfs(vec, cur_num + 1, n, k);
        vec.pop_back();
    }
};