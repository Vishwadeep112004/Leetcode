class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(auto edge:edges)
        {
            mp[edge[0]]++;
            mp[edge[1]]++;
        }
        int ans=0;
        int mx=0;
        for(auto [key,freq]:mp)
        {
            if(mx<freq)
            {
                mx=freq;
                ans=key;
            }
        }
        return ans;
    }
};