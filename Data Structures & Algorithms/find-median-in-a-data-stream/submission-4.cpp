class MedianFinder {
public:
    priority_queue<int>maxH;
    priority_queue<int, vector<int>, greater<int>> minH;
    double med = 0;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(maxH.empty() || num <= maxH.top()) {
            maxH.push(num);
        }else {
            minH.push(num);
        }

        if(maxH.size() > minH.size() + 1) {
            minH.push(maxH.top());
            maxH.pop();
        }else if(minH.size() > maxH.size()) {
            maxH.push(minH.top());
            minH.pop();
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
