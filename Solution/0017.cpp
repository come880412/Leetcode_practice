class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        string tmp = "";
        dfs(digits, tmp, 0, ans);
        return ans;
    }
    
    void dfs(const string& digits, string& tmp, int curr, vector<string>& ans) {
        if (digits.length() == curr) {
            ans.push_back(tmp);
            return;
        }
            
        int digit = digits[curr] - '0';
        for (char c : this->letterMap[digit]) {
            tmp.push_back(c);
            dfs(digits, tmp, curr+1, ans);
            tmp.pop_back(); 
        }
    }

private:
    vector<string> letterMap = {"", "", "abc", "def", 
                              "ghi", "jkl", "mno", 
                              "pqrs", "tuv", "wxyz"};
};