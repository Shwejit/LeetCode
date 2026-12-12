class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> anslist;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-2;i++){
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int remtarget= 0-nums[i];
            int j=i+1;
            int k=nums.size()-1;
            while(j<k){
                if(nums[j]+nums[k]==remtarget){

                    
                    anslist.push_back(nums[i]);
                    anslist.push_back(nums[j]);
                    anslist.push_back(nums[k]);
                    ans.push_back(anslist);
                    anslist.clear();

                    
                    while(j<k && nums[j]==nums[j+1]) j++;
                    while(j<k && nums[k]==nums[k-1]) k--;

                    j++;
                    k--;

                }
                else if(nums[j]+nums[k]<remtarget ){
                    j++;
                }
                else{
                    k--;
                }
            }
        }
        return ans;
    }
};