
class Solution {
public:
    vector<vector<int>> ans;

    void solve(vector<int>& nums, int idx) {
        // Base case
        if (idx == nums.size()) {
            ans.push_back(nums);
            return;
        }

        for (int i = idx; i < nums.size(); i++) {
            // Choose
            swap(nums[idx], nums[i]);

            // Explore
            solve(nums, idx + 1);

            // Backtrack
            swap(nums[idx], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        solve(nums, 0);
        return ans;
    }
};