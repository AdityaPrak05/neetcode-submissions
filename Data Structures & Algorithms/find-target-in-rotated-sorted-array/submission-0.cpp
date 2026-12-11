class Solution {
public:
    int search(vector<int>& a, int t) {
        int low = 0;
        int high = a.size() - 1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (a[mid] == t)
                return mid;
            else if (a[mid] >= a[low]) {
                if (t >= a[low] && t < a[mid])
                    high = mid - 1;
                else
                    low = mid + 1;
            } else {
                if (t > a[mid] && t <= a[high])
                    low = mid + 1;
                else
                    high = mid - 1;
            }
        }
        return -1;
    }
};