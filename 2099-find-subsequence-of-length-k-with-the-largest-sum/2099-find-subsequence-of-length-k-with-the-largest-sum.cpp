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

    vector<int> maxSubsequence(vector<int>& nums, int k) 
    {
        vector<int>ans;
        vector<int>label(nums.size(),0);
        priority_queue<pair<int,int>,vector<pair<int,int>>,compare>q;
        for(int i=0;i<nums.size();i++)
        {
            q.push({nums[i],i});
        }
        for(int i=0;i<k;i++)
        {
            auto temp=q.top();
            q.pop();
            label[temp.second]=1;
        }
        
        for(int i=0;i<nums.size();i++)
        {
            if(label[i]==1)
            ans.push_back(nums[i]);
        }
        return ans;
    }
};