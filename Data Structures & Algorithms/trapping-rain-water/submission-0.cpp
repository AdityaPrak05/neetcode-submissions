class Solution {
public:
    int trap(vector<int>& h) {
        int l = 0, r = 0, n = h.size();
        int sum = 0;
        int temp = 0;
        while (r < n) {
            if (h[r] < h[l])
                temp += h[l] - h[r];
            else {
                l = r;
                sum += temp;
                temp = 0;
            }
            r++;
        }
        int tl = l;
        l = n - 1, r = n - 1;
        temp = 0;
        while (r >= tl) {
            if (h[r] < h[l])
                temp += h[l] - h[r];
            else {
                l = r;
                sum += temp;
                temp = 0;
            }
            r--;
        }
        return sum;
    }
};