class Solution {
public:
    int secondHighest(string s) {
        vector<int>digi(10,0);
        for(int i=0;i<s.size();i++)
        {
            if(isdigit(s[i]))
            {
                digi[s[i] - '0']++;
            }
        }
        vector<int>v;
        for(int i=0;i<10;i++)
        {
           if(digi[i] > 0) v.push_back(i);
        }
        sort(v.begin(),v.end(),greater<int>());
       if(v.size() <= 1) return -1;
       return v[1];
    }
};