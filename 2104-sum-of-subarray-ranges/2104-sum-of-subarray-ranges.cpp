class Solution {
public:
    long long subArrayRanges(vector<int>& nums) 
    {
        long long ans=0;
        for(int i=0;i<nums.size();i++)
        {
            int maxi=INT_MIN;
            int mini=INT_MAX;
            for(int j=i;j<nums.size();j++)
            {
                if(nums[j]>maxi)
                maxi=nums[j];

                if(nums[j]<mini)
                mini=nums[j];

                ans+=maxi-mini;
            }
        }
        return ans;
    }
};