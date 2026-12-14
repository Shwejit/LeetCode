class Solution {
public:
    int trap(vector<int>& height) {
        int ans=0;
        int i=0;
        int j=height.size()-1;

        int leftmax=0;
        int rightmax=0;

        while(i<j){
            leftmax=max(leftmax,height[i]);
            rightmax=max(rightmax,height[j]);

            
            if(height[i]<height[j]){
                ans+=min(leftmax,rightmax)-height[i];
                i++;
            }
            else{
                ans+=min(leftmax,rightmax)-height[j];
                j--;
            }
        }
        return ans;
    }
};