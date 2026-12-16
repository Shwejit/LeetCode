class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0;
        int j=0;
        int count=0;
        int maxcount=0;
        unordered_map<char,int> mpp;
        while(j<s.length()){
            if(mpp.find(s[j])!=mpp.end()){
                i=max(i,mpp[s[j]]+1);
            }
            count=(j-i)+1;
            maxcount=max(maxcount,count);
            mpp[s[j]]=j;
            j++;
        }
        return maxcount;
    }
};