class Solution {
    map<pair<int,int>,int>dp;
    int give(string &a, vector<int> & ind, int i, int cnt)
    {
        int n=a.size();
        if(i>=ind.size())return cnt;
        if(dp.find({i,cnt})!=dp.end())return dp[{i,cnt}];
        int ri=ind[i]+1;
        int li=ind[i]-1;
        if((ri<n && a[ri]=='F') || (li>=0 && a[li]=='F'))return dp[{i,cnt}]=give(a,ind,i+1,cnt);
        int ans=INT_MAX;
        if(ri<n)
        {
            a[ri]='F';
            ans=give(a,ind,i+1,cnt+1);
            a[ri]='.';
        }
        if(li>=0)
        {
            a[li]='F';
            ans=min(ans,give(a,ind,i+1,cnt+1));
            a[li]='.';
        }
        return dp[{i,cnt}]=ans;
    }

    bool isValid(string a)
    {
        int n=a.size();
        if(n==1)return a[0]!='H';
        if(a[0]=='H' && a[1]=='H')return false;
        if(a[n-1]=='H' && a[n-2]=='H')return false;
        int i=0;
        while(i<n)
        {    {
        int n=a.size();
        if(n==1)return a[0]!='H';
        if(a[0]=='H' && a[1]=='H')return false;
        if(a[n-1]=='H' && a[n-2]=='H')return false;
        int i=0;
        while(i<n)
        {
            int cnt=0;
            while(i<n && a[i]=='H')cnt++,i++;
            if(cnt>2)return false;
            if(i<n)i++;
        }
        return true;
    }

            int cnt=0;
            while(i<n && a[i]=='H')cnt++,i++;
            if(cnt>2)return false;
            if(i<n)i++;
        }
        return true;
    }

public:
    int minimumBuckets(string a) 
    {
        int n=a.size();
        if(!isValid(a))return -1;
        vector<int>ind;
        for(int i=0;i<n;i++) if(a[i]=='H')ind.push_back(i);
        return give(a,ind,0,0);
    }
};