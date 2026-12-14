class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>a;
        int start = 0;
        int end = 0;
        int maxLength=1;
        int i = 0;
        if(s.empty()){
            return 0;
        }
        while(end!=s.length()){
            if(a.find(s[i])==a.end()){
                a.insert(s[i]);
                i++;
                end++;
            }else{
                maxLength = max(end-start,maxLength);
                a.erase(s[start]);
                start++;
            }
        }
        maxLength = max(end-start,maxLength);
        return maxLength;
    }
};