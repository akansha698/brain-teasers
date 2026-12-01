
class Solution {
public:
    string removesubstr(string s, string pattern) {
        string ans = "";

        for (char ch : s) {
            ans.push_back(ch);

            int n = ans.size();

            if (n >= 2 &&
                ans[n-2] == pattern[0] &&
                ans[n-1] == pattern[1]) {
                ans.pop_back();
                ans.pop_back();
            }
        }

        return ans;
    }

    int maximumGain(string s, int x, int y) {
        int n = s.length();
        int score = 0;

        string maxstr = (x > y) ? "ab" : "ba";
        string minstr = (x > y) ? "ba" : "ab";

        // Remove the higher-value substring first
        string temp_first = removesubstr(s, maxstr);

        int charremoved = n - temp_first.length();

        score += (charremoved / 2) * max(x, y);

        // Remove the remaining lower-value substring
        string temp_second = removesubstr(temp_first, minstr);

        charremoved = temp_first.length() - temp_second.length();

        score += (charremoved / 2) * min(x, y);

        return score;
    }
};
