class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& a) {
        map<int,int> mp;
        for(int i:a)mp[i]++;
        vector<int>ans;
        for(auto [k,f]:mp)
        {
            if(f%2)ans.push_back(k);
        }
        return ans;
    }
};