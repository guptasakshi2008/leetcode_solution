class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<char>> ans;
        for(int i=0; i < strs.size(); i++){
            vector<char>vec;
            for(int j= 0;j<strs[i].length();j++){
                vec.push_back(strs[i][j]);
            }
            sort(vec.begin(),vec.end());
            ans.push_back(vec);
        }
        vector<vector<string>> ans3;
        for(int i=0;i<ans.size();i++){
            bool a = true;
            vector<string>ans2;
            for(int j = 0;j<ans.size();j++){
                if(ans[i]==ans[j]){
                    ans2.push_back(strs[j]);
                    
                }
            }
            for(int j =0;j<ans3.size();j++){
                if(ans3[j]==ans2){
                    a = false;
                    break;
                }
            }
            if(a==true){
                ans3.push_back(ans2);
            }
        }
        return ans3;
    }
};