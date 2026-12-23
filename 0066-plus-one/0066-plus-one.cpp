class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int prev = 1;
        for(int i = digits.size()-1;i>=0;i--){
            if(prev == 1){
                int n = digits[i]+1;
                digits[i] = (n)%10;
                prev = (n)/10;
            }
        }
        if(prev ==1){
            digits.insert(digits.begin(),1);
        }
        return digits;
    }
};