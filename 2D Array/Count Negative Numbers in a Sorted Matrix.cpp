class Solution {
public:
    int countNegatives(vector<vector<int>>& arr) {
        int count = 0;
        int n = arr.size();
        int m = arr[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (arr[i][j] < 0)
                    count = count + 1;
            }
        }
        return count;
    }
};
