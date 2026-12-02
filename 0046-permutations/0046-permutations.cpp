
class Solution {
public:
    vector<vector<int>> ans;

    void backtrack(vector<int>& nums, vector<int>& curr,
                   vector<bool>& used) {

        // Base case: permutation is complete
        if (curr.size() == nums.size()) {
            ans.push_back(curr);
            return;
        }

        // Try every unused element
        for (int i = 0; i < nums.size(); i++) {

            if (used[i]) continue;

            // Choose
            curr.push_back(nums[i]);
            used[i] = true;

            // Explore
            backtrack(nums, curr, used);

            // Undo choice (Backtracking)
            curr.pop_back();
            used[i] = false;
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> curr;
        vector<bool> used(nums.size(), false);

        backtrack(nums, curr, used);

        return ans;
    }
};
