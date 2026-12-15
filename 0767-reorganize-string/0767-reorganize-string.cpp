class Solution {
public:
    class compare
    {
        public:
        bool operator()(pair<int,char>a,pair<int,char>b)
        {
            return a.first<b.first;
        }
    };

    string reorganizeString(string s) 
    {
        int n=s.size();
        string ans="";

        unordered_map<char,int>frequency;
        for(int i=0;i<s.size();i++)
        frequency[s[i]]++;

        priority_queue<pair<int,char>,vector<pair<int,char>>,compare>maxheap;
        for(auto i : frequency)
        maxheap.push({i.second,i.first});

        auto value=maxheap.top().first;
        if(value>(n+1)/2)
        return ans;

        pair<int,char> prev={0,'s'};
        while(!maxheap.empty())
        {
            auto temp=maxheap.top();
            maxheap.pop();
            ans+=temp.second;
            temp.first--;

            if(prev.first>0)
            maxheap.push(prev);

            prev=temp;
        }
        return ans;
    }
};