/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
int bfs1(map<int,vector<int>>&mp,int start)
{
    queue<pair<int,int>>q;
    q.push({start,0});
    set<int>st;
    st.insert(start);
    int ans = 0;
    while(!q.empty())
    {
        auto node = q.front();
        q.pop();
        ans = node.second;
        for(auto it:mp[node.first])
        {
            if(st.find(it) == st.end())
            {
                st.insert(it);
                q.push({it,node.second+1});
            }
        }
    }
    return ans;
}
void bfs(TreeNode* root,map<int,vector<int>>&mp)
{
    queue<pair<TreeNode*,int>>q;
    if(root == nullptr) return;
    q.push({root,-1});
    while(!q.empty())
    {
        int n = q.size();
        for(int i=0;i<n;i++)
        {
            auto node = q.front();
            q.pop();
            if(node.second != -1) mp[node.first->val].push_back(node.second);
            if(node.first->left)
            {
                q.push({node.first->left,node.first->val});
                mp[node.first->val].push_back(node.first->left->val);
            }
            if(node.first->right)
            {
                q.push({node.first->right,node.first->val});
                mp[node.first->val].push_back(node.first->right->val);
            }
        }
    }
}
    int amountOfTime(TreeNode* root, int start) {
        map<int,vector<int>>mp;
        bfs(root,mp);
       int ans = bfs1(mp,start);
        return ans;
    }
};