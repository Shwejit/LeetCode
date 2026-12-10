class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
     vector<int> left(nums.size());
     vector<int> ans(nums.size());

     
     left[0]=1;
     for(int i=1;i<nums.size();i++){
        left[i]=left[i-1]*nums[i-1];
     }
     int r=1;
     for(int i=nums.size()-1;i>=0;i--){
        ans[i]=left[i]*r;
        r=r*nums[i];
     }

     return ans;
    }

};