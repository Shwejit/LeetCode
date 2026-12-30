class Solution {
public:
    int findMin(vector<int>& nums) {
        //brute force
        //sort(nums.begin(),nums.end());
        //return nums[0];

        int i=0;
        int j=nums.size()-1;
        int mid;
        while(i<j){
            mid= i+(j-i)/2;
            if(nums[mid]<nums[j]){
                j=mid;
            }
            else{
                i=mid+1;
            }
        }
        return nums[i];
    }
};