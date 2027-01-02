class Solution {
public:
    void rotate(vector<vector<int>>& arr) {
        int n=arr.size();
        vector<vector<int>>ans(n,vector<int>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                ans[j][i]=arr[i][j];
            }
        }
        // int n=arr.size();
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         swap(arr[i][j],arr[j][i]);
        //     }
        // }
        
        for(int i=0;i<n;i++){
            // reverse(arr[i].begin(),arr[i].end());
            int top=0;
            int bottom=n-1;
            while(top<bottom){
                swap(ans[i][top],ans[i][bottom]);
                top++;
                bottom--;
            }
        }
        arr=ans;
    }
};
