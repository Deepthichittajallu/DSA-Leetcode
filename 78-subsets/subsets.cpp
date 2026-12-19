class Solution {
public:
set<vector<int>>ans;
void fun(vector<int>&nums,vector<int>&temp,int ind,vector<bool>&vis,int n)
{
    if(ind == n)
    {
        ans.insert(temp);
        return;
    }
    for(int i=ind;i<nums.size();i++)
    {
        if(vis[i]) continue;
        vis[i] = true;
        temp.push_back(nums[i]);
        fun(nums,temp,i+1,vis,n);
        vis[i] = false;
        temp.pop_back();
        fun(nums,temp,i+1,vis,n);
    }
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>temp;
        int n = nums.size();
        vector<bool>vis(n,false);
        fun(nums,temp,0,vis,n);
        vector<vector<int>>res;
        for(auto it:ans)
        {
            res.push_back(it);
        }
        return res;
    }
};