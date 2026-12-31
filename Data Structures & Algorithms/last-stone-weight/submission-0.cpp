class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pq;
        for(int weight:stones){
            pq.push(weight);
        }while(pq.size()>1){
            int largest=pq.top();
            pq.pop();
            int secnd_largest=pq.top();
            pq.pop();
            if(largest-secnd_largest>0)   pq.push(largest-secnd_largest);
        }return pq.empty()?0:pq.top();
    }
};
