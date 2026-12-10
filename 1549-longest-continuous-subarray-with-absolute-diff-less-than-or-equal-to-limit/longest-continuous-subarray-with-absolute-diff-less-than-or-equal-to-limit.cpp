class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        multiset<int>st;
        int r = 0,l = 0;
        int n = nums.size();
        int ans = 0;
        while(r < n)
        {
            st.insert(nums[r]);
            
            while(abs(*st.begin() - *st.rbegin()) > limit)
            {
                st.erase(st.find(nums[l]));
                l++;
            }
            ans = max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};