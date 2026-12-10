class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int sum = accumulate(nums.begin(),nums.end(),0);
        int tar = sum - x;
        if(tar < 0) return -1;
        int l = 0,r = 0;
        int n = nums.size();
        int ans = INT_MIN;
        int add = 0;
        while(r < n)
        {
            add += nums[r];
            while(add > tar)
            {
                add -= nums[l];
                l++;
            }
            if(add == tar) 
            {
                ans = max(ans,r-l+1);
            }
            r++;
        }
        if(ans == INT_MIN) return -1;
        return nums.size() - ans;
    }
};