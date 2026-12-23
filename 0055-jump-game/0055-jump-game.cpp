class Solution {
public:
    bool canJump(vector<int>& nums) {
        int farest = 0;
        int currEnd = 0;
        for(int i=0;i<nums.size()-1;i++){
            if(farest>=i){
                farest = max(farest,i+nums[i]);
            }
            if(i == currEnd){
                currEnd = farest;
            }
        }
        return (farest >= nums.size()-1);
    }
};