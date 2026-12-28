class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int>m;
        int ans;
        for(int i =0;i<nums.size();i++){
            if(m.find(nums[i])==m.end()){
                m[nums[i]]=0;
            }
            m[nums[i]]=m[nums[i]]+1;
        }
        for(int i =0;i<nums.size();i++){
            if(m[nums[i]]==1){
                ans = nums[i];
            }
        }
        return ans;
    }
};