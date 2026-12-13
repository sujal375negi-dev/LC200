class Solution {
public:
    class node
    {
        public:
        int f;
        int s;
        double val;

        node(int a,int b, double c)
        {
            this->f=a;
            this->s=b;
            this->val=c;
        }
    };

    class compare
    {
        public:
        bool operator()(node* a,node* b)
        {
            return a->val<b->val;
        }
    };

    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) 
    {
        vector<int>ans;
        priority_queue<node*,vector<node*>,compare>q;
        for(int i=0;i<arr.size()-1;i++)
        {
            for(int j=i+1;j<arr.size();j++)
            {
                double fraction=(double)arr[i]/arr[j];
                node* temp=new node(arr[i],arr[j],fraction);
                if(q.size()<k)
                q.push(temp);

                else
                {
                    if(fraction<q.top()->val)
                    {
                        q.push(temp);
                        q.pop();
                    }
                }
            }
        }
        auto dfn=q.top();
        ans.push_back(dfn->f);
        ans.push_back(dfn->s);
        return ans;
    }
};