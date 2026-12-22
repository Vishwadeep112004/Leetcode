class Solution {
    char find_min(map<char,int>& mp)
    {
        int freq=INT_MAX;
        char mn='x';
        for(auto [ch,fr]:mp)
        {
            if(fr<freq)
            {
                mn=ch;
                freq=fr;
            }
        }
        return mn;
    }
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;
        for(char ch:s)mp[ch]++;
        int ans=0;
        while(mp.size()>k)
        {
            char mn=find_min(mp);
            ans+=mp[mn];
            mp.erase(mn);
        }
        return ans;
    }
};