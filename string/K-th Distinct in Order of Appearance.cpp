class Solution {
  public:
    int kthDistinct(vector<int>& arr, int k) {
        unordered_map<int,int>freq;
        int n=arr.size();
        for(int i=0;i<n;i++){
            freq[arr[i]]++;
        }
        for(int i=0;i<n;i++){
            if(freq[arr[i]]==1){
                k--;
                if(k==0){
                    return arr[i];
                }
            }
        }
        return -1;
    }
};
