class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& arr) {
        vector<vector<int>> ans;
        int n = arr.size();
        sort(arr.begin(), arr.end());
        for(int i = 0; i<n ;i++){
            if(i > 0 && arr[i] == arr[i-1]) {
                continue;
            }

            int target = -arr[i];
            int left = i+1 , right = n-1;
            while(left<right){
                if(arr[left] + arr[right] < target){
                    left++;
                }
                else if(arr[left] + arr[right] > target){
                    right--;
                }
                else {
                    ans.push_back({arr[i] , arr[left],arr[right]});
                    left++; 
                    right--;
                    while(left < right && arr[left] == arr[left-1]) {
                        left++;
                    }

                    while(left < right && arr[right] == arr[right+1]) {
                        right--;
                    }
                
                }
            }
        }
        return ans;
    }
};
    
