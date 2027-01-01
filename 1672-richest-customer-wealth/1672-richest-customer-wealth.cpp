class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int n = accounts.size();      // customers
        int m = accounts[0].size();   // banks
        int richest = 0;

        for (int i = 0; i < n; i++) {
            int sum = 0;
            for (int j = 0; j < m; j++) {
                sum += accounts[i][j];
            }
            richest = max(sum, richest);
        }

        return richest;
    }
};