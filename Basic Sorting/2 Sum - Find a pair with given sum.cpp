class Solution {
  public:
    vector<int> twoSum(vector<int> &arr, int target) {
      sort(arr.begin(),arr.end());
      int n=arr.size();
      int i = 0;
      int j = n - 1;
      while (i < j) {
        int sum = arr[i] + arr[j];
        if (sum == target) {
          return {arr[i], arr[j]};
        } else if (sum < target) {
          i++;
        } else {
          j--;
        }
      }
      return {};
    }
};
