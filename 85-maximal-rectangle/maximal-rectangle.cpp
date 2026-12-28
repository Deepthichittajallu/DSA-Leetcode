class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int col = matrix[0].size();
        int ans = INT_MIN;
        vector<int>hei(col,0);
        for(int i=0;i<matrix.size();i++)
        {
            for(int j=0;j<col;j++)
            {
                if(matrix[i][j] == '1') hei[j]++;
                else hei[j] = 0;
            }
            int n = hei.size();
            vector<int>left(n);
            vector<int>right(n);
            stack<int>st;
            for(int i=0;i<n;i++)
            {
                while(!st.empty() && hei[st.top()] >= hei[i]) st.pop();
                left[i] = st.empty() ? -1 : st.top();
                st.push(i);
            }
            while(!st.empty()) st.pop();
            for(int i=n-1;i>=0;i--)
            {
                while(!st.empty() && hei[st.top()] >= hei[i]) st.pop();
                right[i] = st.empty() ? n : st.top();
                st.push(i);
            }
            for(auto it:right) cout<<it<<" ";
            for(int i=0;i<n;i++)
            {
                int r =  right[i] - (left[i]+1);
                ans = max(ans,r*hei[i]);
            }
        }
        return ans;
    }
};