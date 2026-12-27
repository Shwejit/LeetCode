class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi = INT_MIN;
        for(int i=0;i<piles.size();i++){
            maxi= max(maxi, piles[i]);
        }
        int low=1;
        int high=maxi;
        int mid;
        while(low<=high){
            mid= low +(high-low)/2;

            long long hours=0;

            for(int i=0;i<piles.size();i++){
                double d= (double)piles[i]/mid;
                hours+= ceil(d);
            }

            if(hours<=h){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};