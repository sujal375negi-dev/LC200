class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) 
    {
        int row=matrix.size();
        int column=matrix[0].size();

        priority_queue<int>q;
        for(int i=0;i<row;i++)
        {
            for(int j=0;j<column;j++)
            {
                if(q.size()<k)
                {
                    q.push(matrix[i][j]);
                }
                else
                {
                    if(matrix[i][j]<q.top())
                    {
                        q.push(matrix[i][j]);
                        q.pop();
                    }
                }
            }
        }
        return q.top();
    }
};