class Solution {
public:
    void solve(int ind, int target, vector<int>& candidates,
               vector<int>& ds, vector<vector<int>>& ans) {

        if(target == 0) {
            ans.push_back(ds);
            return;
        }

        for(int i = ind; i < candidates.size(); i++) {

            // Skip duplicates
            if(i > ind && candidates[i] == candidates[i-1]) {
                continue;
            }

            // Since array is sorted
            if(candidates[i] > target) {
                break;
            }

            // Take
            ds.push_back(candidates[i]);

            solve(i + 1, target - candidates[i],
                  candidates, ds, ans);

            // Backtrack
            ds.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> ds;

        sort(candidates.begin(), candidates.end());

        solve(0, target, candidates, ds, ans);

        return ans;
    }
};