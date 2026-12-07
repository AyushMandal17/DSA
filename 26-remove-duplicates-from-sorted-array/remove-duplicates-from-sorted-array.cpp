class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 0;
        vector<int> arr(nums.size());

        for(int i = 0; i < nums.size(); i++) {
            if(i == nums.size()-1 || nums[i] != nums[i+1]) {
                arr[k] = nums[i];
                k++;
            }
        }

        for(int i = 0; i < k; i++) {
            nums[i] = arr[i];
        }

        return k;
    }
};