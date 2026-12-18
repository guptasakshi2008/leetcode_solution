class Solution {
public:
    void permute(vector<int>& nums, vector<vector<int>> &ans,int idx){
        if(idx == nums.size()-1){
            ans.push_back(nums);
            return;
        }
         unordered_set<int> seen;
            for(int i=idx;i<nums.size();i++){
              if (seen.find(nums[i])!=seen.end()){ 
                continue;
              }  
            seen.insert(nums[i]);
             swap(nums[i],nums[idx]);
            permute(nums,ans,idx+1);
            swap(nums[i],nums[idx]);
           
        }
        
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>>ans;
        permute(nums, ans,0);
        return ans;
    }
};