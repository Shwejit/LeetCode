class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int secondmax=-1;

        for (char ch : s) {
            if (isdigit(ch)) {
                if (maxi < ch - '0') {
                    secondmax = maxi;
                    maxi = ch - '0';
                } else if (secondmax < ch - '0' && ch - '0' != maxi) {
                    secondmax = ch - '0';
                }
            }
        }

        return secondmax;
    }
};