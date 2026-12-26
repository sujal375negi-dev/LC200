class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) 
    {
        map<int,int>m;
        for(int i=0;i<bulbs.size();i++)
        {
            m[bulbs[i]]+=1;
        }
        vector<int>ans;
        for(auto i : m)
        {
            if(i.second%2!=0)
            {
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};