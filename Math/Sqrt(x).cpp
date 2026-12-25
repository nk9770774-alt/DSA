class Solution {
public:
    int mySqrt(int n) { //TC=O(logn)
        if (n == 0)
            return 0;
        int low = 1, high = n;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (mid > n / mid)
                high = mid - 1;
            else if (mid < n / mid)
                low = mid + 1;
            else
                return mid;
        }
        return high;
    }
};
// Method-3
// for(int i=1;i<=x;i++){// TC = O(sqrt(n))
//     if(i==x/i)return i;
//     if(i > x/i)return i-1;
// }
// Method-2
// long long n=x;
// for(long long i=0;i<=x;i++){
//     if(i*i==n)return i;
//     if(i*i > n)return i-1;
