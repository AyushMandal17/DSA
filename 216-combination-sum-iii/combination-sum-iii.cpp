class Solution {
public:
    void backtrack(int i, set<vector<int>>& ans, int n, int k, vector<int>& current){
        if(n==0 && k==0){
            ans.insert(current);
            return;
        }
        if(i>9 || k<=0 || n<0){
            return;
        }
        if(i<=n && k>0){
            current.push_back(i);
            backtrack(i+1, ans, n-i, k-1, current );
            current.pop_back();
        }
        backtrack(i+1, ans, n, k, current);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> current;
        set<vector<int>> ans;
        backtrack(1, ans, n, k , current);
        vector<vector<int>> answer(ans.begin(), ans.end());
        return answer;
    }
};