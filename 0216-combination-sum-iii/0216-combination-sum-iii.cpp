
class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;

    void solve(int start, int k, int n, int sum) {

        if (path.size() == k) {
            if (sum == n) {
                ans.push_back(path);
            }
            return;
        }

        for (int i = start; i <= 9; i++) {

            if (sum + i > n)
                break;

            path.push_back(i);

            solve(i + 1, k, n, sum + i);

            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        solve(1, k, n, 0);
        return ans;
    }
};
