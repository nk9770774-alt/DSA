class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        int count1=0,count2=0;
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
                if(nums1[i]==nums2[j]){
                    count1++;
                    break;
                }
            }
        }
        for(int i=0;i<nums2.size();i++){
            for(int j=0;j<nums1.size();j++){
                if(nums2[i]==nums1[j]){
                    count2++;
                    break;
                }
            }
        }
        return {count1,count2};
    }
};
// Method-2 using two pointer
class Solution {
  public:
    vector<int> commonElements(vector<int> &a, vector<int> &b) {
      vector<int> ans;
      sort(a.begin(), a.end());
      sort(b.begin(), b.end());
      int i = 0, j = 0;
      while (i < a.size() && j < b.size()) {
        if (a[i] == b[j]) {
          ans.push_back(a[i]);
          i++;
          j++;
        } else if (a[i] < b[j]) {
          i++;
        } else {
          j++;
        }
      }

      return ans;
    }
};
