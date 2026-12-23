class Solution {
public:
    void sum(vector<int>& candidates, int target, int start, int combSum,
             vector<vector<int>>& ans, vector<int>& vec) {
        if (combSum > target) {
            return;
        }
        if (combSum == target) {
            ans.push_back(vec);
            return;
        }
        for (int i = start; i < candidates.size(); i++) {
            vec.push_back(candidates[i]);
            sum(candidates, target, i, combSum + candidates[i], ans, vec);  // i, not i+1: reuse allowed
            vec.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> vec;
        sum(candidates, target, 0, 0, ans, vec);
        return ans;
    }
};