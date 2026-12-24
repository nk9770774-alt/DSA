class Solution {
public:
    int maximumCount(vector<int>& arr) {
        int n=arr.size();
        int pow=arr.end()-upper_bound(arr.begin(),arr.end(),0);
        int neg=lower_bound(arr.begin(),arr.end(),0)-arr.begin();
        return max(pow,neg);
        // int count1=0;
        // int count2=0;
        // int maxi=0;
        // for(int i=0;i<nums.size();i++){
        //     if(nums[i]>0){
        //         count1++;
        //     }else if(nums[i]<0){
        //         count2++;
        //     }
        // }
        // return max(count1,count2);
    }
};
