class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
       map<int , int> mpp;
       for(int i = 0; i< n ; i++){
        int num = nums[i];
        int mn = target - num;
        if(mpp.find(mn) != mpp.end()){
            return {mpp[mn] , i };
        }
        mpp[num] = i;
       }
       return {-1 , -1};
    }
};