class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) 
    {
        int row=land.size();
        int column=land[0].size();
        vector<vector<int>>ans;
        int x,y;
        
        for(int i=0;i<row;i++)
        {
            for(int j=0;j<column;j++)
            {
                if(land[i][j]==1)
                {
                    for(x=i;x<row&&land[x][j]==1;x++)
                    {
                        for(y=j;y<column&&land[x][y]==1;y++)
                        {
                            land[x][y]=0;
                        }
                    }
                    ans.push_back({i,j,x-1,y-1});
                }
            }
        }
        return ans;
    }
};