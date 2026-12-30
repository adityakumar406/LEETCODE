class Solution {
public:

    void getAllCombinations(int n, int k, int start,
                            vector<int>& combin,
                            vector<vector<int>>& ans) {

        // Base condition
        if (combin.size() == k) {
            ans.push_back(combin);
            return;
        }

        // Explore choices
        for (int i = start; i <= n; i++) {

            // Choose
            combin.push_back(i);

            // Recursive call
            getAllCombinations(n, k, i + 1, combin, ans);

            // Backtracking
            combin.pop_back();
        }
    }

    vector<vector<int>> combine(int n, int k) {

        vector<vector<int>> ans;
        vector<int> combin;

        getAllCombinations(n, k, 1, combin, ans);

        return ans;
    }
};