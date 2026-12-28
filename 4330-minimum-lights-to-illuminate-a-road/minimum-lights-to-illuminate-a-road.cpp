class Solution {
    bool isMergable(pair<int,int> &a, pair<int,int> &b)
    {
        return b.first <= a.second && b.second >= a.first;
    }

public:
    int minLights(vector<int>& a) 
    {
        vector<pair<int,int>> b;
        int i=0;
        int n=a.size();
        while(i<n)
        {
            int mn=INT_MAX,mx=INT_MIN;
            while(i<n && a[i]!=0)
            {
                int v=a[i];
                mn=min(mn,max(0,i-v));
                mx=max(mx,min(n-1,i+v));
                i++;
            }
            if(mn!=INT_MAX && mx!=INT_MIN)
            {
                if(!b.empty())
                {
                    pair<int,int> temp=b.back();
                    pair<int,int> curr={mn,mx};
                    if(isMergable(temp,curr)) b[b.size()-1]={min(temp.first,mn),max(temp.second,mx)};
                    else b.push_back({mn,mx});
                }
                else b.push_back({mn,mx});
            }
            i++;
        }
        b.push_back({n,n});
        for(auto [one,two]:b) cout<<one<<" "<<two<<endl;
        int ans=0;
        int x=0;
        for(auto [one,two]:b)
        {
            ans+=ceil((1.0*(one-x))/3);
            x=two+1;
        }
        return ans;
    }
};