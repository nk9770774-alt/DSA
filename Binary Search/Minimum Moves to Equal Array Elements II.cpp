class Solution {
public:
    int minMoves2(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int ans=0;
        int mid=arr[arr.size()/2];
        for(int i=0;i<arr.size();i++){
            ans+=abs(arr[i]-mid);
        }
        return ans;
    }
};
