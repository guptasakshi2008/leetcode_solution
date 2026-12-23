class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int>vec;
        unordered_set<int>m;
        for(int i =0;i<nums.size();i++){
            if(m.find(nums[i])!=m.end()){
                vec.push_back(nums[i]);
            }
            m.insert(nums[i]);
        }
        for(int i =1;i<nums.size()+1;i++){
            if(m.find(i)==m.end()){
                vec.push_back(i);
            }
        }
        return vec;
    }
};