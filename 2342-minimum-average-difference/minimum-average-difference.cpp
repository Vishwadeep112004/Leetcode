class Solution {
    long long giveSum(vector<int>&a)
    {
        long long sum=0;
        for(long long i:a)sum+=i;
        return sum;
    }
public:
    int minimumAverageDifference(vector<int>& a) 
    {
        long long totalSum=giveSum(a);
        long long n=a.size();
        long long sum=0;
        long long mn=LLONG_MAX;
        long long mnInd=0;
        for(long long i=0;i<n;i++)
        {
            sum+=a[i];
            long long ls=sum;
            long long rs=totalSum-ls;
            long long diff=(i!=n-1)?abs(ls/(i+1)-rs/(n-i-1)):ls/(i+1);
            if(diff<mn)
            {
                mn=diff;
                mnInd=i;
            }
        }
        return mnInd;
    }
};