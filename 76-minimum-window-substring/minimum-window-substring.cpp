class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        map<char,int>mp;
        int st = -1;
        for(auto it:t)
        {
            mp[it]++;
        }
        int ans = 1e9;
        int l = 0,r = 0;
        int cnt = 0;
        while(r < n)
        {
            if(mp[s[r]] > 0) cnt++;
            mp[s[r]]--;
            while(cnt == t.size())
            {
                if(ans > (r-l+1))
                {
                    ans = r-l+1;
                    st = l;
                }
                mp[s[l]]++;
                if(mp[s[l]] > 0) cnt--;
                l++;
            }
            r++;
        }
        if(st == -1) return "";
        return s.substr(st,ans);
    }
};