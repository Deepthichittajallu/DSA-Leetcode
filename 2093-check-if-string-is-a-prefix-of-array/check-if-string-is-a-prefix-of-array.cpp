class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int l = 0;
        string ans = "";
        for(int i=0;i<words.size()&&l<n;i++)
        {
            string temp = words[i];
            int r = 0;
            while(r < temp.size() && l < n)
            {
                if(temp[r] == s[l])
                {
                   ans += temp[r];
                   r++;
                   l++;
                }
                else
                {
                    return false;
                }
            }
            if(ans == s && r != temp.size()) return false;
        }
        cout<<ans;
        return (ans == s);
        return true;
    }
};