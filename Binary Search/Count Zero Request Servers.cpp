class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        vector<pair<int,int>> q;
        for(int i = 0; i < queries.size(); i++) {
            q.push_back({queries[i], i});
        }
        sort(q.begin(), q.end());
        sort(logs.begin(), logs.end(), [](auto &a, auto &b) {
            return a[1] < b[1];
        });
        vector<int> freq(n + 1, 0);
        vector<int> ans(queries.size());
        int l = 0, r = 0, active = 0;
        for(auto [time, idx] : q) {
            while(r < logs.size() && logs[r][1] <= time) {
                int id = logs[r][0];
                if(freq[id] == 0) active++;
                freq[id]++;
                r++;
            }
            while(l < r && logs[l][1] < time - x) {
                int id = logs[l][0];
                freq[id]--;
                if(freq[id] == 0) active--;
                l++;
            }
            ans[idx] = n - active;
        }
        return ans;
    }
};
