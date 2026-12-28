class Solution {
public:
    int minLights(vector<int>& lights) 
    {
        int size=lights.size();
        vector<int>temparray(lights.size(),0);

        for(int i=0;i<lights.size();i++)
        {
            if(lights[i]>0)
            {
                int s=max(0,i-lights[i]);
                int e=min(size-1,i+lights[i]);

                temparray[s]++;
                if(e+1<size)
                {
                    temparray[e+1]--;
                }
            }
        }

        int active=0;
        for(int i=0;i<size;i++)
        {
            active+=temparray[i];
            if(active>0)
            {
                temparray[i]=1;
            }
            else
            {
                temparray[i]=0;
            }
        }

        int count=0;
        for(int i=0;i<temparray.size();i++)
        {
            if(temparray[i]==0)
            {
                if(i+1<temparray.size())
                {
                    count++;
                    temparray[i+1]=1;
                    if(i+2<temparray.size())
                    {
                        temparray[i+2]=1;
                    }
                }
                else
                {
                    count++;
                }
            }
        }
        return count;
    }
};