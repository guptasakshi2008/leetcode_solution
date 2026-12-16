class Solution {
public:
    void binarypow( long long n, string &ans){
        if(n==0){
            return;
        }
        
        binarypow(n/2,ans);
        ans+=char((n%2)+'0');
    }
    double myPow(double x, int n) {
        long long power = n;

        if(power < 0) {
            power = -power;
        }
        string ans = "";
        binarypow(power,ans);
        double ans2 =1;
       for(int i=ans.length()-1;i>=0;i--){
        if(ans[i] =='1'){
            ans2 = ans2*x;
        }
        x= x*x;
       }
       if(n<0){
        return 1/ans2;
       }
       return ans2;
    }
};