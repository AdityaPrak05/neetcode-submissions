class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int high = *max_element(piles.begin(), piles.end());
        int low = 1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long sum = 0;
            for (int x : piles) {
                sum += (x - 1) / mid + 1;
                if (sum > h)
                    break;
            }
            if (sum <= h)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return low;
    }
};