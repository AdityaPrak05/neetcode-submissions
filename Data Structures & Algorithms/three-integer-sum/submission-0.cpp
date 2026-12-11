class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;

        for (int i = 0; i < nums.size() - 2; i++) {

            if (i > 0 && nums[i] == nums[i-1])
                continue;

            int target = -nums[i];

            int j = i + 1;
            int x = nums.size() - 1;

            while (j < x) {

                int sum = nums[j] + nums[x];

                if (sum == target) {

                    ans.push_back({nums[i], nums[j], nums[x]});

                    j++;
                    x--;

                    while (j < x && nums[j] == nums[j-1])
                        j++;

                    while (j < x && nums[x] == nums[x+1])
                        x--;
                }

                else if (sum > target) {
                    x--;
                }

                else {
                    j++;
                }
            }
        }

        return ans;
    }
};