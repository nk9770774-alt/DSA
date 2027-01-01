class Solution {
public:
    int diagonalSum(vector<vector<int>>& arr) {
        int sum=0;
        int n=arr.size();
        for(int i=0;i<n;i++){
            sum+=arr[i][i];
            sum+=arr[i][n-1-i];
        }
        if(n % 2 == 1){
            sum -=arr[n/2][n/2];
        }
        return sum;
    }
};
