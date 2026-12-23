class Solution {
  public:
    vector<int> findIntersection(vector<int>& a, vector<int>& b) {
        unordered_set<int> s;
        vector<int> ans;
        for(int i = 0; i < b.size(); i++) {
            s.insert(b[i]);
        }
        for(int i = 0; i < a.size(); i++) {
            if(s.find(a[i]) != s.end()) {
                ans.push_back(a[i]);
                s.erase(a[i]);
            }
        }
        return ans;
    }
};
