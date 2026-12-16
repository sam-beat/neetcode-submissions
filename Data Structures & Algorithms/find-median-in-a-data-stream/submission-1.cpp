class MedianFinder {
public:
    priority_queue<int>maxH;
    priority_queue<int, vector<int>, greater<int>> minH;
    double med = 0;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        maxH.push(num);
        
        if(maxH.size() - minH.size() > 1) {
      
            int x = maxH.top();
            maxH.pop();
            minH.push(x);
            
           


            if(minH.top() < maxH.top()) {
            minH.push(maxH.top());
            maxH.pop();
            int x = minH.top();
            maxH.push(x);
            minH.pop();
            }
            return;
        }

        if(maxH.size() != 1 && maxH.size() == minH.size() + 1) {
            //cout<<"Second If:"<<num<<endl;
            if(minH.empty() == false && maxH.top() > minH.top()) {
            minH.push(maxH.top());
            maxH.pop();
            int x = minH.top();
            maxH.push(x);
            minH.pop();
            //cout<<"MinH:"<<minH.top()<<" MaxH:"<<maxH.top()<<endl;
            }else {
                 //cout<<"Second Else"<<endl;
                if(minH.empty()) {
                    minH.push(maxH.top());
                    maxH.pop();
                    
                }

            }
            return;
        }
        

    }
    
    double findMedian() {
        if(maxH.size() == minH.size() && !maxH.empty() && !minH.empty())
        {
            return (double)(maxH.top() + minH.top()) /2;
        }

        return maxH.top();
    }
};
