class KthLargest {
    priority_queue<int,vector<int>,greater<int>>pq;
    int num;
public:
    KthLargest(int k, vector<int>& nums) {
        num=k;
        for(int value:nums){
            add(value);
        }
    }
    
    int add(int val) {
        pq.push(val);
        while(pq.size()>num)  pq.pop();
        return pq.top();
    }
};
