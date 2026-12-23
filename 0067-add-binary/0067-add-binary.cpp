class Solution {
public:
    string addBinary(string a, string b) {
        string ans = "";
        int prev = 0;
        int i =a.length()-1;
        int j =b.length()-1;
        while(i>=0 && j>=0){
            int curr = ((a[i]-48)+(b[j]-48)+prev)%2;
             prev = ((a[i]-48)+(b[j]-48)+prev)/2;
            ans+=(curr+'0');
            i--;j--;
        }
        while(i>=0){
            int curr = ((a[i]-48)+prev)%2;
            prev = ((a[i]-48)+prev)/2;
            ans+=(curr+'0');
            i--;
        }
         while(j>=0){
            int curr = ((b[j]-48)+prev)%2;
             prev = ((b[j]-48)+prev)/2;
            ans+=(curr+'0');
            j--;
        }
        if(prev == 1){
            ans+='1';
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};