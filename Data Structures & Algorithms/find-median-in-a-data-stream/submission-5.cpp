class MedianFinder {
public:
    priority_queue<int, vector<int>> lower; // max heap
    priority_queue<int, vector<int>> upper; // min heap
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if (lower.empty() || num > lower.top()) {
            upper.push(-num);
        } else {
            lower.push(num);
        }
        
        // rebalance
        if (upper.size() > lower.size() + 1) {
            int move_num = -upper.top();
            upper.pop();
            lower.push(move_num);
        } else if (lower.size() > upper.size() + 1) {
            int move_num = -lower.top();
            lower.pop();
            upper.push(move_num);
        }
    }
    
    double findMedian() {
        if (upper.size() > lower.size()) {
            return -upper.top();
        } else if (lower.size() > upper.size()) {
            return lower.top();
        } else {
            return double(lower.top() - upper.top()) / 2;
        }
    }
};
