class Solution {
public:
    void sum(vector<int>& candidates, int target,vector<int>& vec,vector<vector<int>>&ans,int i,int combSum,set<vector<int>> s){
        if(combSum==target){
            sort(vec.begin(),vec.end());
            if(s.find(vec)!=s.end()){
                return;
            }
            s.insert(vec);
            ans.push_back(vec);
            return;
        }
        if(combSum>target || i == candidates.size()){
            return;
        }
        
        vec.push_back(candidates[i]);
       sum(candidates,target,vec,ans,i+1,combSum+candidates[i],s);
        vec.pop_back();
        while(i+1<candidates.size() && candidates[i]==candidates[i+1]){
            i++;
        }
        sum(candidates,target,vec,ans,i+1,combSum,s);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
     sort(candidates.begin(),candidates.end());
     set<vector<int>>s;
        vector<int>vec;
        vector<vector<int>> ans;
        sum(candidates,target,vec,ans,0,0,s);
        return ans;
    }
};