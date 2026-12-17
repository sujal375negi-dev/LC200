class Solution {
public:
    vector<int> numberGame(vector<int>& nums) 
    {
        vector<int> arr;
        priority_queue<int,vector<int>,greater<int>>q;
        for(int i=0;i<nums.size();i++)
        {
            q.push(nums[i]);
        }
        while(!q.empty())
        {
            int first=q.top();
            q.pop();
            int second=q.top();
            q.pop();
            arr.push_back(second);
            arr.push_back(first);
        }
        return arr;
    }
};