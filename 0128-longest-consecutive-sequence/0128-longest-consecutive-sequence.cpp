class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        int maxi=1;

        if(nums.empty()) return 0;

        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }

        for(auto it:st){
            if(st.find(it-1)==st.end()){
                int cnt=1;
                int startseq=it;
                while(st.find(it+1)!=st.end()){
                    cnt++;
                    it=it+1;
                }
                maxi=max(maxi,cnt);
            }
        }
        return maxi;
    }
};