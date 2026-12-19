class Solution {
public:
vector<vector<int>>ans;
void fun(int n,int k,vector<int>&nums,vector<int>&temp,int ind,vector<bool>&vis)
{
    if(temp.size() == k)
    {
        ans.push_back(temp);
        return;
    }
    for(int i=ind;i<nums.size();i++)
    {
        if(vis[i]) continue;
        temp.push_back(nums[i]);
        vis[i] = true;
        fun( n, k,nums,temp,i,vis);
        temp.pop_back();
        vis[i] = false;
        
    }
}
    vector<vector<int>> combine(int n, int k) {
        vector<int>nums(n,0);
        iota(nums.begin(),nums.end(),1);
        vector<bool>vis(n,false);
        for(auto it:nums) cout<<it<<" ";
        vector<int>temp;
        fun(n,k,nums,temp,0,vis);
        return ans;

    }
};