class Solution {
public:
    void backtrack(int index, vector<int>& nums, vector<int>& current, set<vector<int>>& ans){
        ans.insert(current);
        if(index == nums.size()){
            return;
        }

        current.push_back(nums[index]);
        backtrack(index+1, nums, current, ans);
        current.pop_back();
        backtrack(index+1, nums, current, ans);

    }


    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> current;
        set<vector<int>> ans;
        backtrack(0, nums, current, ans);
        vector<vector<int>> answer(ans.begin(), ans.end());
        return answer;
        }

};
