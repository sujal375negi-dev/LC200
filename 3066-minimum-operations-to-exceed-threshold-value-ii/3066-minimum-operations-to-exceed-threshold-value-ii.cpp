class Solution {
public:
    int minOperations(vector<int>& nums, int k) 
    {
        priority_queue<long long ,vector<long long>,greater<long long>>q;

        for(long long i=0;i<nums.size();i++)
        q.push(nums[i]);

        int ans=0;
        while(q.size()>1&&q.top()<k)
        {
            long long ele1=q.top();
            q.pop();
            long long ele2=q.top();
            q.pop();

            ans++;
            q.push(min(ele1,ele2)*2+max(ele1,ele2));
        }
        return ans;
    }
};