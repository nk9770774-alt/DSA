class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int i=0;
        int j=arr.size()-1;
        while(i<j){
            int mid=i+(j-i)/2;
            if(arr[mid]<arr[mid+1]){
                i=mid+1;
            }else{
                j=mid;
            }
        }
        return i;
        // int n=arr.size();
        // int maxi=arr[0];
        // int idx=0;
        // for(int i=0;i<n;i++){
        //     if(arr[i]>maxi){
        //         maxi=arr[i];
        //         idx=i;
        //     }
        // }
        // return idx;
    }
};
