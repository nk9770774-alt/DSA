class Solution {
public:
    void moveZeroes(vector<int>& arr) {
        int n=arr.size();
        for(int i = 0; i < arr.size()-1; i++) {
            for(int j=0;j<arr.size()-i-1;j++){
                if(arr[j]==0 && arr[j+1] != 0){
                    swap(arr[j],arr[j+1]);
                }
            }
        }
    }
};
// Method-2
class Solution {
  public:
    void pushZerosToEnd(vector<int>& arr) {
        int n=arr.size();
        int j=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i] != 0){
                swap(arr[i],arr[j]);
                j++;
            }
        }
    }
};
