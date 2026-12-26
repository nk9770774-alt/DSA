class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int n=arr.size();//No of rows
        int m=arr[0].size();//No of cols
        int low=0;
        int high=(n*m)-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            int rows=mid/m;//find rows index
            int cols=mid % m;//find cols  index
            if(arr[rows][cols]==target){
                return true;
            }else if(arr[rows][cols]<target){
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
        return false;
    }
};
