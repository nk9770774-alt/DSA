class Solution {
public:
    int searchInsert(vector<int>& arr, int target) {
        int n=arr.size();
        if(target<arr[0]) return 0;
        if(target>arr[n-1]) return n;
        int low = 0;
        int high = n - 1;
        while (low <= high) {//O(logn)
            int mid = (low + high) / 2;
            if (arr[mid] < target) {
                low = mid + 1;
            } else if (arr[mid] > target) {
                high = mid - 1;
            } else {
                return mid;
            }
        }
        return low;
    }
};
