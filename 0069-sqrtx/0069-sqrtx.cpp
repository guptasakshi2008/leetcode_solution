class Solution {
public:
    int mySqrt(int x) {
        long long ans = 1;
        for(long long i =1;;i++){
            if(x<(i*i)){
                ans = i-1;
                break;
            }
        }
        return (int) ans;
    }
};