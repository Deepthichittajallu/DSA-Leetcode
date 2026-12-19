class Solution {
public:
vector<string>ans;
void fun(vector<string>&comb,string digits,int n,string temp,int pos)
{
    if(temp.size() == n)
    {
        ans.push_back(temp);
        return;
    }
    int num = digits[pos] - '0';
    for(int j=0;j<comb[num].size();j++)
    {
        temp += comb[num][j];
        fun(comb,digits,n,temp,pos+1);
        temp.pop_back();
    }
}
    vector<string> letterCombinations(string digits) {
        vector<string>comb = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        fun(comb,digits,digits.size(),"",0);
        return ans;
    }
};