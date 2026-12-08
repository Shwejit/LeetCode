class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mpp;

        for(string& s:strs){
            string k=s;
            sort(k.begin(),k.end());
            mpp[k].push_back(s);
        }

        vector<vector<string>> result;
        for(auto& entry : mpp){
            result.push_back(entry.second);
        }

        return result;
    }
};