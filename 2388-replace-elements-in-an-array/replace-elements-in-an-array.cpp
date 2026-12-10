class Solution {
public:
    vector<int> arrayChange(vector<int>& a, vector<vector<int>>& op) 
    {
        unordered_map<int,int> mp;
        int n=a.size();
        for(int i=0;i<n;i++)
        {
            mp[a[i]]=i;
        }

        int m=op.size();
        for(int i=0;i<m;i++)
        {
            int val=op[i][0];
            int rep=op[i][1];
            if(mp.find(val)!=mp.end()) 
            {
                a[mp[val]]=rep;
                mp[rep]=mp[val];
                mp.erase(val);
            }
        }
        return a;
    }
};