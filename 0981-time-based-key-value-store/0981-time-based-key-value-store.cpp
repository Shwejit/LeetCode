class TimeMap {
public:

unordered_map<string, vector<pair<string, int>>> mpp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mpp[key].push_back({value, timestamp});
    }
    
    string get(string key, int timestamp) {
        auto it = mpp.find(key);
        if (it == mpp.end()) {
            return "";
        }
        
        int low=0;
        int high=mpp[key].size()-1;
        int mid;
        string ans="";
        while(low<=high){
            mid=low+(high-low)/2;
            if(mpp[key][mid].second <= timestamp){
                ans=mpp[key][mid].first;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return ans;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */