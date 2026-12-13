class Solution {
public:
    char shift(char a,char b)
    {
        int diff=b-'0';
        return a+diff;
    }
    string replaceDigits(string s) 
    {
        int i=1;
        while(i<s.size())
        {
            s[i]=shift(s[i-1],s[i]);
            i+=2;
        }
        return s;
    }
};