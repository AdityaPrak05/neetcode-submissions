class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        deque<int> Q;
        vector<int> res;
        for (int i = 0; i < k; i++) {
            while (!Q.empty() && nums[Q.back()] <= nums[i])
                Q.pop_back();
            Q.push_back(i);
        }

        for (int i = k; i < nums.size(); i++) {
            res.push_back(nums[Q.front()]);
            int wind_start = i - k + 1;
            while (!Q.empty() && Q.front() < wind_start)
                Q.pop_front();
            while (!Q.empty() && nums[Q.back()] <= nums[i])
                Q.pop_back();
            Q.push_back(i);
        }
        res.push_back(nums[Q.front()]);
        return res;
    }
};