class Solution {
public:
    string countAndSay(int n) {
        string result = "1";
        for (int i = 1; i < n; i++) {
            string next = "";
            int count = 1;
            for (int j = 0; j < result.size(); j++) {
                if (j + 1 < result.size() && result[j] == result[j + 1]) {
                    count++;
                } else {
                    next += to_string(count);
                    next += result[j];
                    count = 1;
                }
            }
            result = next;
        }
        return result;
    }
};