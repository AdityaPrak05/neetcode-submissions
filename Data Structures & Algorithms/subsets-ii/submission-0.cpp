class Solution {
public:
    void subSets(vector<int>& nums, vector<int>& ans, int i,
                                vector<vector<int>>& res) {

        if (i == nums.size()) {
            res.push_back(ans);
            return;
        }
        ans.push_back(nums[i]);
        subSets(nums, ans, i + 1, res);
        ans.pop_back();
        int idx=i+1;
        while(idx<nums.size() && nums[idx]==nums[idx-1]) idx++;
        subSets(nums, ans, idx, res);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> ans;
        sort(nums.begin(),nums.end());
        subSets(nums,ans,0,res);
        return res;
    }
};