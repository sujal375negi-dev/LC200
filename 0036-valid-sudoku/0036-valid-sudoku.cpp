class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        for(int i=0;i<9;i++)
        {
            map<int,int>m;
            for(int j=0;j<9;j++)
            {
                int ele=board[i][j]-'0';
                if(ele>=1&&ele<=9)
                {
                    m[board[i][j]]++;
                }
                if(m[board[i][j]]==2)
                return false;
            }
        }

        for(int i=0;i<9;i++)
        {
            map<int,int>m;
            for(int j=0;j<9;j++)
            {
                int ele=board[j][i]-'0';
                if(ele>=1&&ele<=9)
                {
                    m[board[j][i]]++;
                }
                if(m[board[j][i]]==2)
                return false;
            }
        }

        map<int,int>m;
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                int ele=board[i][j]-'0';
                if(ele>=1&&ele<=9)
                {
                    m[board[i][j]]++;
                }
                if(m[board[i][j]]==2)
                return false;
            }
        }

        map<int,int>n;
        for(int i=0;i<3;i++)
        {
            for(int j=3;j<6;j++)
            {
                int ele=board[i][j]-'0';
                if(ele>=1&&ele<=9)
                {
                    n[board[i][j]]++;
                }
                if(n[board[i][j]]==2)
                return false;
            }
        }

        map<int,int>o;
        for(int i=0;i<3;i++)
        {
            for(int j=6;j<9;j++)
            {
                int ele=board[i][j]-'0';
                if(ele>=1&&ele<=9)
                {
                    o[board[i][j]]++;
                }
                if(o[board[i][j]]==2)
                return false;
            }
        }

        map<int,int>p;
        for(int i=3;i<6;i++)
        {
            for(int j=0;j<3;j++)
            {
                int ele=board[i][j]-'0';
                if(ele>=1&&ele<=9)
                {
                    p[board[i][j]]++;
                }
                if(p[board[i][j]]==2)
                return false;
            }
        }

        map<int,int>q;
        for(int i=3;i<6;i++)
        {
            for(int j=3;j<6;j++)
            {
                int ele=board[i][j]-'0';
                if(ele>=1&&ele<=9)
                {
                    q[board[i][j]]++;
                }
                if(q[board[i][j]]==2)
                return false;
            }
        }

        map<int,int>r;
        for(int i=3;i<6;i++)
        {
            for(int j=6;j<9;j++)
            {
                int ele=board[i][j]-'0';
                if(ele>=1&&ele<=9)
                {
                    r[board[i][j]]++;
                }
                if(r[board[i][j]]==2)
                return false;
            }
        }

        map<int,int>s;
        for(int i=6;i<9;i++)
        {
            for(int j=0;j<3;j++)
            {
                int ele=board[i][j]-'0';
                if(ele>=1&&ele<=9)
                {
                    s[board[i][j]]++;
                }
                if(s[board[i][j]]==2)
                return false;
            }
        }

        map<int,int>t;
        for(int i=6;i<9;i++)
        {
            for(int j=3;j<6;j++)
            {
                int ele=board[i][j]-'0';
                if(ele>=1&&ele<=9)
                {
                    t[board[i][j]]++;
                }
                if(t[board[i][j]]==2)
                return false;
            }
        }

        map<int,int>a;
        for(int i=6;i<9;i++)
        {
            for(int j=6;j<9;j++)
            {
                int ele=board[i][j]-'0';
                if(ele>=1&&ele<=9)
                {
                    a[board[i][j]]++;
                }
                if(a[board[i][j]]==2)
                return false;
            }
        }
        return true;
    }
};