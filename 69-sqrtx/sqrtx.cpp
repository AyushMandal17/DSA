class Solution {
public:
    int mySqrt(int x) {

        if(x == 0) return 0;

        int low = 1, high = x, ans = 1;

        while(low <= high) {
            long long mid = low + (high-low)/2;
            long long b = mid*mid;

            if(b == x) {
                return mid;
            }
            else if(b < x) {
                ans = mid;
                low = mid+1;
            }
            else {
                high = mid-1;
            }
        }

        return ans;
    }
};