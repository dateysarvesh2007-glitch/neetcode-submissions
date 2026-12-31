class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>>closest;
        unordered_map<double,vector<vector<int>>>mp;
        priority_queue<double>pq;
        for(vector<int>& poi:points){
            int i=0;
            double dist = sqrt(poi[i]*poi[i] + poi[i+1]*poi[i+1]);
            pq.push(dist);
            while(pq.size()>k)  pq.pop();
            mp[dist].push_back(poi);
        }while(!pq.empty()){
            closest.push_back(mp[pq.top()].back());
            mp[pq.top()].pop_back();
            pq.pop();
        }while(closest.size()>k){
            closest.erase(closest.begin());
        }return closest;
    }
};
