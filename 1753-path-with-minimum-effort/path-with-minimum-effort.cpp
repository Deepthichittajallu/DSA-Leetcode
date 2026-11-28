class Solution {
public:
vector<int>dr = {-1,1,0,0};
vector<int>dc = {0,0,-1,1};
    int minimumEffortPath(vector<vector<int>>& heights) {
        priority_queue<
        pair<int,pair<int,int>>,
        vector<pair<int,pair<int,int>>>,
        greater<pair<int,pair<int,int>>>
        >pq;
        int m = heights.size();
        int n = heights[0].size();
        pq.push({0,{0,0}});
        vector<vector<int>>ans(m,vector<int>(n,INT_MAX));
        ans[0][0] = 0;
        while(!pq.empty())
        {
            auto node = pq.top();
            pq.pop();
            int val = node.first;
            int i = node.second.first;
            int j = node.second.second;
            // if(val > ans[i][j]) continue;
            for(int k=0;k<4;k++)
            {
                int nr = i+dr[k];
                int nc = j + dc[k];
                if(nr >= 0 && nr < m && nc >= 0 && nc < n)
                {
                    int diff = max(abs(heights[i][j] - heights[nr][nc]),val);
                    if(diff < ans[nr][nc])
                    {
                        ans[nr][nc] = diff;
                        pq.push({ans[nr][nc],{nr,nc}});
                    }
                }
            }
        }
        return ans[m-1][n-1];

    }
};