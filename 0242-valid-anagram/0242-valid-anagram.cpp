class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> mpp;
        if (s.size() != t.size()) {
            return false;
        }
        for (int i = 0; i < s.size(); i++) {
            mpp[s[i]]++;
        }
        for (int i = 0; i < t.size(); i++) {
            if (mpp.find(t[i]) != mpp.end()) {
                mpp[t[i]]--;
                if (mpp[t[i]] == 0) {
                    mpp.erase(t[i]);
                }
            }
        }

        if (!mpp.empty()) {
            return false;
        }
        return true;
    }
};