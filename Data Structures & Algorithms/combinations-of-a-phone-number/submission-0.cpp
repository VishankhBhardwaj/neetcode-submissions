class Solution {
   public:
    void solve(string&digits,string&output,int idx,vector<string>&ans,string mapping[]){
        if(idx == digits.size()){
            ans.push_back(output);
            return;
        }
        int number=digits[idx]-'0';
        string value=mapping[number];
        for(int i=0;i<value.size();i++){
            output.push_back(value[i]);
            solve(digits,output,idx+1,ans,mapping);
            output.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        string output = "";
        if (digits.size() == 0) return ans;
        int index = 0;
        string mapping[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        solve(digits, output, index, ans, mapping);
        return ans;
    }
};
