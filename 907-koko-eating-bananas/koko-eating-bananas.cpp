class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int maxi =0;
        for(int i=0; i<n;i++){
            maxi = max(maxi, piles[i]);
        }
        int ans =0;
        int low =1 , high = maxi;
        while(low<=high){
            int mid = (low+high)/2;
            long long b =0;
            for(int i =0; i<n;i++){
                b += ceil((double)piles[i]/mid);;
            }
            if(b <=h){
                ans =mid;
                high = mid-1;
            }
            else if(b>h){
                low = mid+1;
            }
        }
        return ans;
    }
};