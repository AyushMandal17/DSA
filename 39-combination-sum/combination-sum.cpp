class Solution {
public:
    void backtrack(int index , int target, vector<int>& candidates, vector<int>& current, set<vector<int>>& ans){
        if(target ==0){
            ans.insert(current);
            return;
        }
        if(index==candidates.size()){
            return;
        }
        if(candidates[index]<=target){
            current.push_back(candidates[index]);
            backtrack(index , target - candidates[index],candidates, current, ans);
            current.pop_back();
        }
        backtrack(index+1 ,target,candidates, current, ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        set<vector<int>> ans;
        vector<int> current;
        backtrack(0, target, candidates, current, ans);
        vector<vector<int>> answer(ans.begin(), ans.end());
        return answer;
    }
};