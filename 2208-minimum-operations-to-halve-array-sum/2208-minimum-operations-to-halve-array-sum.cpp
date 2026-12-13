class Solution {
public:
    int halveArray(vector<int>& nums) 
    {
        priority_queue<double>q;
        double sum=0;
        for(int i=0;i<nums.size();i++)
        {
            q.push(nums[i]);
            sum+=nums[i];
        }
        double half=sum/2;

        double kbn=sum;
        int k=0;
        while(kbn>half)
        {
            double temp=q.top();
            q.pop();
            temp=temp/2;
            kbn-=temp;
            q.push(temp);
            k++;
        }
        return k;
    }
};