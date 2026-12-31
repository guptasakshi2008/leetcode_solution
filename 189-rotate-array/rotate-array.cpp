class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        while(k>=nums.size()) {
            k=k-nums.size();
        }
        vector<int>vec;
        for(int i=k-1;i>=0;i--){
            vec.push_back(nums[nums.size()-1-i]);
        }
        for(int i=0;i<nums.size()-k;i++){
            vec.push_back(nums[i]);
        }
         for(int i=0;i<nums.size();i++){
            nums[i]=vec[i];
        }
    }
};