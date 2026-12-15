class TimeMap {
    unordered_map<string,vector<pair<int,string>>>mp;
public:
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        auto it=mp.find(key);   //iterator points to entry in map with the key
        if(it==mp.end())    return "";
        auto &vec=it->second;   //vec object points to value of the key=vector of pair of timestamp&val
        string ans="";
        int low=0,high=vec.size()-1,mid=0;
        while(low<=high){
            mid=low+(high-low)/2;
            if(vec[mid].first<=timestamp){
                ans=vec[mid].second;    //stores string each time until we hit the right one
                low=mid+1;
            }
            else    high=mid-1;
        }
        return ans;
    }
};
