class Solution {
public:
    vector<int> searchRange(vector<int>& arr, int target) {
        vector<int>ans(2,-1);
        //first occurance
        int low = 0;
        int n = arr.size();
        int high = n - 1;
        while (low <= high) {//O(logn)
            int mid = (low + high) / 2;
            if (arr[mid] < target) {
                low = mid + 1;
            } else if (arr[mid] > target) {
                high = mid - 1;
            } else {
                ans[0]=mid;
                high=mid-1;
            }
        }
        //Last occurance
         low = 0;
         n = arr.size();
         high = n - 1;
        while (low <= high) {//O(logn)
            int mid = (low + high) / 2;
            if (arr[mid] < target) {
                low = mid + 1;
            } else if (arr[mid] > target) {
                high = mid - 1;
            } else {
                ans[1]=mid;
                low=mid+1;
            }
        }
        return ans;
    }
};
