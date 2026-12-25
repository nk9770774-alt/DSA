class Solution {
public:
    int minMoves(vector<int>& arr) {
       int mini=*min_element(arr.begin(),arr.end());
       int ans=0;
       for(int i=0;i<arr.size();i++){
            ans+=arr[i]-mini;
       } 
       return ans;
    }
};
