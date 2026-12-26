class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int count =0;
        int i =1;
        while(i<n-1){
          if(nums[i]==nums[i+1] && nums[i]==nums[i-1]){
            for(int j =i;j<n-1;j++){
                nums[j]=nums[j+1];
            }
            count++;
            n--;
          }else{
            i++;
          }
        }
        return n;
    }
};