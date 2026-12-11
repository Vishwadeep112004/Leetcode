class Solution {
    int secondLargest(vector<int>& arr)
    {
        int mx=-1;
        int smx=-1;
        for(int i:arr)
        {
            if(mx<i)
            {
                smx=mx;
                mx=i;
            }
            else if(i<mx && smx<i)
            {
                smx=i;
            }
        }
        return smx;
    }
public:
    int secondHighest(string s) {
        vector<int> arr;
        for(char ch:s)
        {
            if(ch>='0' && ch<='9')arr.push_back(ch-'0');
        }
        return secondLargest(arr);
    }
};