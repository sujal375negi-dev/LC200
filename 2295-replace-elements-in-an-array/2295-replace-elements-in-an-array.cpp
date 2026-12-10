class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) 
    {
        unordered_map<int,int>rpf;
        for(int i=0;i<nums.size();i++)
        {
            rpf[nums[i]]=i;
        }

        for(auto i : operations)
        {
            int idx=rpf[i[0]];
            nums[idx]=i[1];
            rpf[i[1]]=idx;
            rpf.erase(i[0]);
        }
        
        return nums;
    }
};