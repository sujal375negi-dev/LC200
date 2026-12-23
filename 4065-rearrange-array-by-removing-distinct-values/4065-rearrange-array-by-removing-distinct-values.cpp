class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) 
    {
        map<int,int>m;
        for(int i=0;i<nums.size();i++)
        m[nums[i]]++;


        vector<int>ans;
        while(m.size()>0)
        {
            for(auto it=m.begin();it!=m.end();)
            {
                auto curr=it;
                it++;
                if(curr->second)
                {
                    ans.push_back(curr->first);
                    curr->second--;
                }
                else
                {
                    m.erase(curr->first);
                }
            }
        }
        return ans;
    }
};