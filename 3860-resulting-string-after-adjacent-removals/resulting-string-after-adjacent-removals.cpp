class Solution {
public:
    string resultingString(string a) 
    {
        stack<char> st;
        int i=0;
        int n=a.size();
        while(i<n)
        {
            if(!st.empty() && (abs(st.top()-a[i])==1 || abs(st.top()-a[i])==25))st.pop();
            else st.push(a[i]);
            i++;
        }
        string ans="";
        while(!st.empty())
        {
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};