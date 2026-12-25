class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string>ans;
        stack<int>st;
        unordered_set<int>s(target.begin(),target.end());
        for(int i =1;i<=target[target.size()-1];i++){
            st.push(i);
            ans.push_back("Push");
            if(s.find(i)==s.end()){
                st.pop();
                ans.push_back("Pop");
            }
        }
        return ans;
    }
};