class Solution {
    vector<vector<int>> vis;
    vector<int> down={1,0};
    vector<int> right={0,1};
    vector<int> give(vector<vector<int>> &a, int i, int j)
    {
        
        int rmx=i;
        int cmx=j;
        int n=a.size();
        int m=a[0].size();
        vis[i][j]=1;
        queue<pair<int,int>> q;
        q.push({i,j});
        while(!q.empty())
        {
            pair<int,int> tp=q.front();
            q.pop();
            for(int ni=0;ni<2;ni++)
            {
                int nr=tp.first+down[ni];
                int nc=tp.second+right[ni];
                if(nr<n && nc<m && !vis[nr][nc] && a[nr][nc])
                {
                    vis[nr][nc]=1;
                    rmx=max(rmx,nr);
                    cmx=max(cmx,nc);
                    q.push({nr,nc});
                }
                
            }
        }
        return {i,j,rmx,cmx};
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& a) 
    {
        int n=a.size();
        int m=a[0].size();
        vis.assign(n,vector<int>(m,0));
        vector<vector<int>>ans;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(a[i][j]==1 && !vis[i][j])
                {
                    ans.push_back(give(a,i,j));
                }
            }
        }
        return ans;
    }
};