class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hash;
        for (int i = 0; i < nums.size(); i++) hash[nums[i]] = i;
        for (int i = 0; i < nums.size(); i++) {
            int d = target - nums[i];
            auto it = hash.find(d);
            if (it != hash.end() && it->second != i) return {i, it->second};
        }
        return {};
    }
};
