class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        vector<int> ans;
        for (int i = 0; i < nums[0].size(); i++) {
            int count = 0;
            for (int j = 0; j < nums.size(); j++) {
                for (int k = 0; k < nums[j].size(); k++) {
                    if (nums[0][i] == nums[j][k]) {
                        count++;
                        break;
                    }
                }
            }
            if (count == nums.size()) {
                ans.push_back(nums[0][i]);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
