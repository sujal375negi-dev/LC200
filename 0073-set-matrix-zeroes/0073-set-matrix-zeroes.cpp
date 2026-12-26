class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) 
    {
        map<pair<int,int>,int>m;
        for(int i=0;i<matrix.size();i++)
        {
            for(int j=0;j<matrix[0].size();j++)
            {
                if(matrix[i][j]==0)
                {
                    m[{i,j}]=0;
                }
            }
        }
        for(auto i : m)
        {
            int row=i.first.first;
            int column=i.first.second;

            for(int i=0;i<matrix[0].size();i++)
            {
                matrix[row][i]=0;
            }

            for(int i=0;i<matrix.size();i++)
            {
                matrix[i][column]=0;
            }
        }
    }
};