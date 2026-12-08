class Solution {
    #define ll long long
    ll giveSum(vector<int>&a)
    {
        ll sum=0;
        for(ll i:a)sum+=i;
        return sum;
    }
public:
    int minimumAverageDifference(vector<int>& a) 
    {
        ll totalSum=giveSum(a);
        ll n=a.size();
        ll sum=0;
        ll mn=LLONG_MAX;
        ll mnInd=0;
        for(ll i=0;i<n;i++)
        {
            sum+=a[i];
            ll ls=sum;
            ll rs=totalSum-ls;
            ll diff=(i!=n-1)?abs(ls/(i+1)-rs/(n-i-1)):ls/(i+1);
            if(diff<mn)
            {
                mn=diff;
                mnInd=i;
            }
        }
        return mnInd;
    }
};