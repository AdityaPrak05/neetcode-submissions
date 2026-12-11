class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> seen;
        int i = 0;
        int j = 0;
        int best=0;
        while (j < s.size()) {
            if (seen.insert(s[j]).second) {
                j++;
                best=max(best,j-i);
            }
            else
            {
                seen.erase(s[i]);
                i++;
            }
        }
        return best;
    }
};