class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int target = INT_MAX;
        int low = 0 , high = n-1;
        while(low<=high){
            int mid = (low + high)/2;
            if(nums[low]<=nums[mid]){
                target = min(nums[low], target);
                low = mid+1;
            }
            else{
                target = min(nums[mid] , target);
                high = mid -1;

            }
        }

        return target;
    }
};