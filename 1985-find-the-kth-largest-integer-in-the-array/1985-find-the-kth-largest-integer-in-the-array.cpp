class Solution {
public:
    class compare
    {
        public:
        bool operator()(const string& a,const string& b)
        {
            if(a.size()!=b.size())
            return a.size()>b.size();

            return a>b;
        }
    };

    string kthLargestNumber(vector<string>& nums, int k) 
    {
        priority_queue<string,vector<string>,compare>q;
        for(int i=0;i<nums.size();i++)
        {
            if(q.size()<k)
            q.push(nums[i]);

            else if(compare()(nums[i],q.top()))
            {
                q.push(nums[i]);
                q.pop();
            }
        }
        return q.top();
    }
};