
class Solution {
public:
    int longestSubarray(vector<int>& a) {
        int n=a.size();
        vector<int> L(n,1),R(n,1);
        for(int i=1;i<n;i++)
            if(a[i]>=a[i-1])
                L[i]=L[i-1]+1;
        for(int i=n-2;i>=0;i--)
            if(a[i]<=a[i+1])
                R[i]=R[i+1]+1;
        int ans=*max_element(L.begin(),L.end());
        for(int i=0;i<n;i++)
        {
            int l=(i>0)?L[i-1]:0;
            int r=(i<n-1)?R[i+1]:0;
            if(i>0 && i<n-1 && a[i-1]>a[i+1])
                ans=max({ans,l+1,r+1});
            else
                ans=max(ans,l+1+r);
        }
        return ans;
    }
};
