class Solution {
public:
    int minSubArrayLen(int k, vector<int>& nums) {
        int ans = INT_MAX;
        int l = 0,r = 0;
        int n = nums.size();
        int sum = 0;
        while(r < n)
        {
            sum += nums[r];
            while(sum >= k)
            {
                ans = min(ans,r-l+1);
                sum -= nums[l];
                l++;
            }
            r++;
        }
        return ans == INT_MAX ? 0 : ans;
    }
};