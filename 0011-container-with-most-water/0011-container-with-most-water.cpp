class Solution {
public:
    int maxArea(vector<int>& height) {

        int maxi = 0;
        int len;

        int i = 0;
        int j = height.size() - 1;

        while (i < j) {
            len = (j - i) * min(height[i], height[j]);
            maxi = max(maxi, len);

            if (height[i] <= height[j]) {
                i++;
            } else {
                j--;
            }
        }

        return maxi;
    }
};