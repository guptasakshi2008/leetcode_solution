class Solution {
public:
    vector<string> m = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void combineLetter(string digits,string &vec,vector<string>&ans, int index){
        if(index == digits.length()){
            ans.push_back(vec);
            return;
        }
        string letter = m[digits[index]-'0'];
        for(int i =0;i<letter.length();i++){
            vec.push_back(letter[i]);
            combineLetter (digits,vec,ans,index+1);
            vec.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        string vec;
        vector<string>ans ;
        combineLetter(digits,vec,ans,0);
        return ans;
    }
};