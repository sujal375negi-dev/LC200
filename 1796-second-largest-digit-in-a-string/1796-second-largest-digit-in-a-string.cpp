class Solution {
public:
    int secondHighest(string s) 
    {
        int fl=-1;
        int sl=-1;
        for(int i=0;i<s.size();i++)
        {
            if(!(s[i]>='a'&&s[i]<='z'))
            {
                int num=s[i]-'0';
                if(num>fl)
                {
                    sl=fl;
                    fl=num;
                }
                else if(num>sl&&num!=fl)
                {
                    sl=num;
                }
            }
        }
        return sl;
    }
};