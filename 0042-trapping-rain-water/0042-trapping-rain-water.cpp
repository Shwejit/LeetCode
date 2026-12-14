class Solution {
public:
    int trap(vector<int>& height) {
        int leftmax=height[0];
        int rightmax=height[height.size()-1];
        int ans=0;
        
        vector<int> left(height.size());
        vector<int> right(height.size());

        for(int i=0;i<height.size();i++){
            left[i]=max(leftmax,height[i]);
            leftmax=left[i];
            right[(height.size()-1)- i]=max(rightmax,height[(height.size()-1)- i]);
            rightmax=right[(height.size()-1)- i];
        }

        for(int i=0;i<height.size();i++){
            ans+=min(left[i],right[i])-height[i];
        }

        return ans;
    }
};