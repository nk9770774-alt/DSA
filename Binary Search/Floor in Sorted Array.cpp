class Solution {
  public:
    int findFloor(vector<int>& arr, int x) {
        vector<int>ans(2,-1);
        int low = 0;
        int n = arr.size();
        int high = n - 1;
        while (low <= high) {//O(logn)
            int mid = (low + high) / 2;
            if (arr[mid] < x) {
                low = mid + 1;
            } else if (arr[mid] > x) {
                high = mid - 1;
            } else {
                ans[1]=mid;
                low=mid+1;
            }
        }
        return low-1;
    }
};

