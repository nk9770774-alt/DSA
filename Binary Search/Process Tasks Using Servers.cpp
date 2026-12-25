class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            available;
        priority_queue<pair<long long, pair<int, int>>,
                       vector<pair<long long, pair<int, int>>>,
                       greater<pair<long long, pair<int, int>>>>
            busy;
        for (int i = 0; i < servers.size(); i++) {
            available.push({servers[i], i});
        }
        vector<int> ans;
        long long time = 0;
        for (int i = 0; i < tasks.size(); i++) {
            time = max(time, (long long)i);
            while (!busy.empty() && busy.top().first <= time) {
                auto p = busy.top();
                busy.pop();
                available.push({p.second.first, p.second.second});
            }
            if (available.empty()) {
                time = busy.top().first;
                while (!busy.empty() && busy.top().first <= time) {
                    auto p = busy.top();
                    busy.pop();
                    available.push({p.second.first, p.second.second});
                }
            }
            auto p = available.top();
            available.pop();
            ans.push_back(p.second);
            busy.push({time + tasks[i], {p.first, p.second}});
        }
        return ans;
    }
};
