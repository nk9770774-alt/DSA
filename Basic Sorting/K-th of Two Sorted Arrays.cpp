class Solution {
  public:
    int kthElement(vector<int> &a, vector<int> &b, int k) {
       vector<int>ans;
       for(int i=0;i<a.size();i++){
           ans.push_back(a[i]);
       }
       for(int j=0;j<b.size();j++){
           ans.push_back(b[j]);
       }
       sort(ans.begin(),ans.end());
       return ans[k-1];
    }
};
