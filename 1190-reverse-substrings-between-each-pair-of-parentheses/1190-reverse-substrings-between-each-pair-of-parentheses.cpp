
class Solution {
public:
    string reverseParentheses(string s) {
        int n = s.length();

        stack<int> openBracketidx;
        vector<int> door(n);

        // Step 1: Find matching parentheses
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                openBracketidx.push(i);
            }
            else if (s[i] == ')') {
                int j = openBracketidx.top();
                openBracketidx.pop();

                door[i] = j;
                door[j] = i;
            }
        }

        // Step 2: Traverse in reverse direction when needed
        string ans;
        int flag = 1;

        for (int i = 0; i < n; i += flag) {
            if (s[i] == '(' || s[i] == ')') {
                i = door[i];
                flag = -flag;
            }
            else {
                ans.push_back(s[i]);
            }
        }

        return ans;
    }
};
