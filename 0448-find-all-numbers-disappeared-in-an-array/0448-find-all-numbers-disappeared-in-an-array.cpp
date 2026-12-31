class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) 
    {
        map<int,int>m;
        for(int i=0;i<nums.size();i++)
        m[nums[i]]++;
        
        vector<int>ans;
        int size=nums.size();
        for(int i=1;i<=size;i++)
        {
            if(!m.count(i))
            ans.push_back(i);
        }
        return ans;
    }
};