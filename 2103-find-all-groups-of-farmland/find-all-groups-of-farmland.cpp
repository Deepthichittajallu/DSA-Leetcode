class Solution {
public:
vector<int>dr = {-1,1,0,0};
vector<int>dc = {0,0,-1,1};
pair<int,int>bfs(vector<vector<int>>& land,vector<vector<bool>>& vis,int row,int col,int m,int n)
{
    queue<pair<int,int>>q;
    q.push({row,col});
    vis[row][col] = true;
    while(!q.empty())
    {
        auto node = q.front();
        q.pop();
        int i = node.first;
        int j = node.second;
        for(int k=0;k<4;k++)
        {
            int nr = i+dr[k];
            int nc = j+dc[k];
            if(nr >= 0 && nr < m && nc >= 0 && nc < n && !vis[nr][nc] && land[nr][nc] == 1)
            {
                vis[nr][nc] = true;
                q.push({nr,nc});
            }
        }
        if(q.size() == 0) return {i,j};
    }
    return {};
}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        int m = land.size();
        int n = land[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(land[i][j] == 1 && !vis[i][j])
                {
                    auto [nr,nc] = bfs(land,vis,i,j,m,n);
                    ans.push_back({i,j,nr,nc});
                }
            }
        }
        return ans;
    }
};