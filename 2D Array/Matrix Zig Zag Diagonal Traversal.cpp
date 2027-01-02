class Solution {
  public:
    vector<int> matrixDiagonally(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        int row=0,col=0;
        bool flag=true;
        vector<int>ans;
        while(ans.size()<n*m){
            ans.push_back(arr[row][col]);
            if(flag){
                if(col==m-1){
                    row++;
                    flag=false;
                }else if(row==0){
                    col++;
                    flag=false;
                }else{
                    row--;
                    col++;
                }
            }else {
                if(row==n-1){
                    col++;
                    flag=true;
                }else if(col==0){
                    row++;
                    flag=true;
                }else{
                    row++;
                    col--;
                }
            }
        }
        return ans;
    }
};
