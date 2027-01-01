class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
       int n = nums.size();
       vector<vector<int>> ans;
       int total = 1<<n;
       for(int r=0; r<total ; r++) {
        vector<int> subsets;
        for(int i=0; i<n; i++) {
            if(r &(1<<i)) {
                subsets.push_back(nums[i]);
            }
        }
        ans.push_back(subsets);
       }
       return ans;
    }
};