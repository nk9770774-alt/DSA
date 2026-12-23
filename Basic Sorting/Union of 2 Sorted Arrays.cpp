class Solution {
public:
    vector<int> findUnion(vector<int>& a, vector<int>& b) {
        vector<int> ans;
        for(int i = 0; i < a.size(); i++) {
            ans.push_back(a[i]);
        }
        for(int j = 0; j < b.size(); j++) {
            ans.push_back(b[j]);
        }
        sort(ans.begin(), ans.end());
        vector<int>result;
        for(int x=0;x<ans.size();x++){
            if(x==0 || ans[x] != ans[x-1]){
                result.push_back(ans[x]);
            }
        }
        return result;
    }
};
