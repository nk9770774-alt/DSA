class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        //StoreNumber and its index
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        //Perform operation
        for(int i=0;i<operations.size();i++){
            int oldvalue=operations[i][0];
            int newvalue=operations[i][1];
            int index=mp[oldvalue];
            nums[index]=newvalue;
            mp[newvalue]=index;
            mp.erase(oldvalue);
        }
        return nums;
    }
};
