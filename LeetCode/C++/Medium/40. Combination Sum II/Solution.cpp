class Solution {
public:
    void solve(int i, int target, vector<int>& candidates,
               vector<int>& curr, vector<vector<int>>& ans) {
        if (target == 0) {
            ans.push_back(curr);
            return;
        }
        if (i == candidates.size()) return;


        if (candidates[i] <= target) {
            curr.push_back(candidates[i]);
            solve(i+1, target - candidates[i], candidates, curr, ans);
            curr.pop_back();   // backtrack
        }

        while (i + 1 < candidates.size() && candidates[i+1] == candidates[i]) i++;
        solve(i + 1, target, candidates, curr, ans);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> curr;
        sort(candidates.begin(), candidates.end());
        solve(0, target, candidates, curr, ans);
        return ans;
    }
};