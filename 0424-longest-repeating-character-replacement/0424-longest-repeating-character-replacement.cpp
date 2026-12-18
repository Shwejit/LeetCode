class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> mpp;
        int i=0;
        int j=0;
        int windowlen;
        int maxwindowlen=0;
        int maxfreq=0;
        int changes;
        while(j<s.size()){
            mpp[s[j]]++;
            maxfreq=max(maxfreq,mpp[s[j]]); 

            windowlen=(j-i)+1;
            changes=windowlen-maxfreq;
            if(changes>k){
                mpp[s[i]]--;
                i++;
            }
            maxwindowlen=max(maxwindowlen,(j-i)+1);
            j++;
            
        }
        return maxwindowlen;
    }
};