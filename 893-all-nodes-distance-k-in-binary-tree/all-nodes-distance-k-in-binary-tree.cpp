/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
vector<int>bfs1(map<int,vector<int>>&mp,TreeNode* tar,int dis)
{
    queue<pair<int,int>>q;
    q.push({tar->val,0});
    set<int>st;
    st.insert(tar->val);
    vector<int>ans;
    while(!q.empty())
    {
        auto node = q.front();
        q.pop();
        if(node.second == dis) ans.push_back(node.first);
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
                mp[node.first->val].push_back(node.first->left->val);
                q.push({node.first->left,node.first->val});
            }
            if(node.first->right)
            {
                mp[node.first->val].push_back(node.first->right->val);
                q.push({node.first->right,node.first->val});
            }
        }
    }
}
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        map<int,vector<int>>mp;
        bfs(root,mp);
       vector<int>ans = bfs1(mp,target,k);
        return ans;
    }
};