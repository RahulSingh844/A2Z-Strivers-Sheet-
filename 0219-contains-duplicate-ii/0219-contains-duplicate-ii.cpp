class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_set<int> set;
        for (int i = 0; i < n; i++) {

            if (set.find(nums[i])!=set.end()) {
                return true;
            } else
                set.insert(nums[i]);

            if (set.size() > k)
                set.erase(nums[i - k]);
        }
        return false;
    }
};