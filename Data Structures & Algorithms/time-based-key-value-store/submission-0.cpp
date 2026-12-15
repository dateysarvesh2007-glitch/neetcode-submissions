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
        for(auto &pairo:vec){
            if(pairo.first<=timestamp)  ans=pairo.second;   //update at each valid pairo.first
            else    break;
        }return ans;
    }
};
