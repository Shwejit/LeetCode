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

//[1,8,6,2,5,4,8,3,7]
// i               j
// j-i * min(nums[i],nums[j)])
// len =1*8 = 8
// maxi =8

//[1,8,6,2,5,4,8,3,7]
//   i             j
// i++;
// j-i = 8-1 =7
// len = 7 * 7 =49
// maxi = 49

// j--
//[1,8,6,2,5,4,8,3,7]
//    i           j
// j-i= 7-1 = 6
//  len = 6 * 3 = 18
// maxi = 49

// j--
//[1,8,6,2,5,4,8,3,7]
//    i         j
// j-i = 5
// len = 5*8 = 40
// maxi=49

// i++;
