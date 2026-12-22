class Solution {
public:
    void moveZeroes(vector<int>& arr) {
        int n=arr.size();
        for(int i = 0; i < arr.size()-1; i++) {
            for(int j=0;j<arr.size()-i-1;j++){
                if(arr[j]==0){ //if(arr[i] ==0 && arr[i+1] != 0)
                    swap(arr[j],arr[j+1]);
                }
            }
        }
    }
};
// method-2
int j = 0;
        for(int i = 0; i < arr.size(); i++) {
            if(arr[i] != 0) {
                swap(arr[i], arr[j]);
                j++;
            }
        }
