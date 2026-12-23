class Solution {
public:
    void sum(vector<int>& candidates, int target, vector<int>& vec, vector<vector<int>>& ans, int i, int combSum){  // CHANGED: vec by reference, set removed
        if(combSum==target){
            ans.push_back(vec);   // CHANGED: no sort, no set check
            return;
        }
        // CHANGED: stop if the current number is already too big
        if(i == candidates.size() || combSum + candidates[i] > target){
            return;
        }

        vec.push_back(candidates[i]);
        sum(candidates,target,vec,ans,i+1,combSum+candidates[i]);
        vec.pop_back();

        // NEW: skip all copies of this value
        while(i+1 < candidates.size() && candidates[i+1] == candidates[i]) i++;
        sum(candidates,target,vec,ans,i+1,combSum);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int>vec;
        vector<vector<int>> ans;
        sum(candidates,target,vec,ans,0,0);
        return ans;
    }
};