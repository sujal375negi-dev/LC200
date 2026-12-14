class MedianFinder {
public:
    priority_queue<int>maxheap;
    priority_queue<int,vector<int>,greater<int>>minheap;
    double median=0;

    int signam(int num,priority_queue<int> &maxheap,priority_queue<int,vector<int>,           greater<int>>&minheap)
    {
        if(maxheap.size()==minheap.size())
        return 0;

        if(maxheap.size()>minheap.size())
        return 1;

        //if(maxheap.size()<minheap.size())
        return -1;
    }

    MedianFinder() {
        
    }
    
    void addNum(int num) {
        switch(signam(num,maxheap,minheap))
        {
            case 0: if(num>median)
                    {
                        minheap.push(num);
                        findMedian();
                    }
                    else
                    {
                        maxheap.push(num);
                        findMedian();
                    }
                    break;

            case 1: if(num>median)
                    {
                        minheap.push(num);
                        findMedian();
                    }
                    else
                    {
                        minheap.push(maxheap.top());
                        maxheap.pop();
                        maxheap.push(num);
                        findMedian();
                    }
                    break;

            case -1:if(num>median)
                    {
                        maxheap.push(minheap.top());
                        minheap.pop();
                        minheap.push(num);
                        findMedian();
                    }
                    else
                    {
                        maxheap.push(num);
                        findMedian();
                    }
                    break;
        }
    }
    
    double findMedian() 
    {
        if(maxheap.size()>minheap.size())
        {
            median=maxheap.top();
            return median;
        }
        else if(maxheap.size()<minheap.size())
        {
            median=minheap.top();
            return median;
        }
        return median=double(maxheap.top()+minheap.top())/2;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */