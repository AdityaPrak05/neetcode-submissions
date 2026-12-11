class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& t) {
        int n=t.size();
        stack<int> st;
        vector<int> ans(n);
        for (int i = 0; i < n; i++) {
            while (!st.empty() && t[i] > t[st.top()]) {
                int top = st.top();
                ans[top] = i - top;
                st.pop();
            }
            st.push(i);
        }
        return ans;
    }
};