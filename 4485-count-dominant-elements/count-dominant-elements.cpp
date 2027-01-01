class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int ans = 0;
        if((int)nums.size() == 1) return 1;
        if(nums[1] <= nums[0]) ans = 1;
        for(int i=1;i<nums.size()-1;i++)
        {
            double temp = (nums[i-1] + nums[i+1] ) / 2.0;
            if(temp <= nums[i]) ans++;
        }
        if(nums[nums.size()-1] >= nums[nums.size() - 2]) ans++;
        return ans;
    }
};