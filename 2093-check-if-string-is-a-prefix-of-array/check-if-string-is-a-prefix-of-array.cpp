class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) 
    {
        int sz=0;
        string temp="";
        for(string t:words)
        {
            sz+=t.size();
            temp+=t;
            if(sz==s.size())return (temp==s)?true:false;
        }
        return false;
    }
};