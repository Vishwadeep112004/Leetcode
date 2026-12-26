class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& a) {
        vector<int>mp(101,0);
        for(int i:a)mp[i]++;
        vector<int>ans;
        for(int i=0;i<101;i++)
        {
            if(mp[i]%2)ans.push_back(i);
        }
        return ans;
    }
};