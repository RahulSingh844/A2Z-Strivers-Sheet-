
class Solution {
public:
    void combination(vector<int>& arr, int n, int ind, int target,
                     vector<int>& ds, vector<vector<int>>& ans, int sum) {
        if (ind == n) {
            if (sum == target) {
                ans.push_back(ds);
            }
            return;
        }
        if(sum > target) return;
        // pick
        ds.push_back(arr[ind]);
        sum += arr[ind];
        combination(arr, n, ind, target, ds, ans, sum);
        // notpick
        ds.pop_back();
        sum -= arr[ind];
        combination(arr, n, ind + 1, target, ds, ans, sum);

        // if (sum < target) {
        //     ds.push_back(arr[ind]);
        //     sum += arr[ind];
        //     combination(arr, n, ind, target, ds, ans, sum);
        //     ds.pop_back();
        //     sum -= arr[ind];
        //     combination(arr, n, ind, target, ds, ans, sum);
        // }
        // ds.pop_back();
        // sum -= arr[ind];
        // combination(arr, n, ind + 1, target, ds, ans, sum);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n = candidates.size();
        vector<vector<int>> ans;
        vector<int> ds;
        combination(candidates, n, 0, target, ds, ans, 0);
        return ans;
    }
};
