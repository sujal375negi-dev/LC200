class Solution {
public:

    class compare
    {
        public:
        bool operator()(pair<int,int>a,pair<int,int>b)
        {
            return a.first<b.first;
        }
    };

    int minSetSize(vector<int>& arr) 
    {
        int n=arr.size();
        int half=n/2;
        int count=0;
        unordered_map<int,int>freq;
        for(int i=0;i<arr.size();i++)
        {
            freq[arr[i]]++;
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,compare>q;
        
        for(auto i : freq)
        {
            q.push({i.second,i.first});
        }

        while(n>half)
        {
            pair<int,int> temp=q.top();
            q.pop();
            n-=temp.first;
            count++;
        }
        return count;
    }
};