class Solution {
public:
    int secondHighest(string s) {
        vector<int>ans;
        for(int i=0;i<s.size();i++)
        {
            if(isdigit(s[i]))
            {
                ans.push_back(s[i]-'0');
            }
        }
        sort(ans.begin(),ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        
        int n=ans.size();
        if(n<2) return -1;
        return ans[n-2];
    }
};