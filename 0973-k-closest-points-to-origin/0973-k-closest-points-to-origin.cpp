class Solution {
public:
    class compare
    {
        public:
        bool operator()(pair<int,int>a,pair<int,int>b)
        {
            return a.first>b.first;
        }
    };

    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) 
    {
        priority_queue<pair<int,int>,vector<pair<int,int>>,compare>q;
        for(int i=0;i<points.size();i++)
        {
            q.push({points[i][0]*points[i][0]+points[i][1]*points[i][1],i});
        }

        vector<vector<int>>ans;
        for(int i=0;i<k;i++)
        {
            vector<int>store;
            pair<int,int>temp=q.top();
            q.pop();
            int index=temp.second;
            store.push_back(points[index][0]);
            store.push_back(points[index][1]);
            ans.push_back(store);
        }
        return ans;
    }
};