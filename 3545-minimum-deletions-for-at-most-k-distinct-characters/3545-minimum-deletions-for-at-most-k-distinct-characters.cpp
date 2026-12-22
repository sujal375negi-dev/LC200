class Solution {
public:
    class compare
    {
        public:
        bool operator()(pair<int,char>a,pair<int,char>b)
        {
            return a.first>b.first;
        }
    };

    int minDeletion(string s, int k) 
    {
        map<char,int>m;
        for(int i=0;i<s.size();i++)
        m[s[i]]++;

        priority_queue<pair<int,char>,vector<pair<int,char>>,compare>q;
        for(auto i : m)
        q.push({i.second,i.first});

        int count=0;
        while(q.size()>k)
        {
            pair<int,char>temp=q.top();
            q.pop();
            count+=temp.first;
        }
        return count;
    }
};