class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = static_cast<int>(heights.size());
        stack<int> st;
        int ma = 0;

        for(int i = 0; i <= n ; ++i){
            int curr_height = ( i == n) ? 0 : heights[i];

            while(!st.empty() && curr_height < heights[st.top()]){
                int h = heights[st.top()];
                st.pop();
                int width = st.empty() ? i : (i-st.top()-1);
                ma = max(ma, width * h);
            }
        st.push(i);
        }
    return ma;
    }
};
