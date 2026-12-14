class Solution {
public:
    class node
    {
        public:
        int element;
        int row;
        int column;

        node(int x,int y, int z)
        {
            element=x;
            row=y;
            column=z;
        }
    };

    class compare
    {
        public:
        bool operator()(node*a,node*b)
        {
            return a->element > b->element;
        }
    };

    vector<int> smallestRange(vector<vector<int>>& nums) 
    {
        int r=nums.size();
        int c=nums[0].size();

        priority_queue<node*,vector<node*>,compare>q;
        int mini=INT_MAX;
        int maxi=INT_MIN;

        vector<int>ans;
        for(int i=0;i<r;i++)
        {
            node* temp=new node(nums[i][0],i,0);
            maxi=max(maxi,nums[i][0]);
            mini=min(mini,nums[i][0]);
            q.push(temp);
        }

        int start=mini;
        int end=maxi;

        while(!q.empty())
        {
            node*ptr=q.top();
            q.pop();
            mini=ptr->element;

            if(end-start>maxi-mini)
            {
                end=maxi;
                start=mini;
            }

            if(ptr->column+1<nums[ptr->row].size())
            {
                node* add=new node(nums[ptr->row][ptr->column+1],ptr->row,ptr->column+1);
                q.push(add);
                maxi=max(maxi,add->element);
            }
            else
            {
                break;
            }

        }
        ans.push_back(start);
        ans.push_back(end);

        return ans;
    }
};