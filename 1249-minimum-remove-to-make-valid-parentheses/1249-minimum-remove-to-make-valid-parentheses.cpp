
class Solution {
public:
    string minRemoveToMakeValid(string s) {
        int n = s.length();
        string ans = "";
        int open = 0;

        // First pass: Remove invalid closing brackets
        for(int i = 0; i < n; i++) {
            if(s[i] == '(') {
                open++;
                ans.push_back(s[i]);
            }
            else if(s[i] == ')') {
                if(open > 0) {
                    open--;
                    ans.push_back(s[i]);
                }
            }
            else {
                ans.push_back(s[i]);
            }
        }

        // Second pass: Remove extra opening brackets
        string result = "";

        for(int i = ans.length() - 1; i >= 0; i--) {
            if(ans[i] == '(' && open > 0) {
                open--;
            }
            else {
                result.push_back(ans[i]);
            }
        }

        reverse(result.begin(), result.end());

        return result;
    }
};
