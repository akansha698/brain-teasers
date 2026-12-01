
class Solution {
public:
    int minLength(string s) {

        while (true) {
            int pos = s.find("AB");

            if (pos != string::npos) {
                s.erase(pos, 2);
                continue;
            }

            pos = s.find("CD");

            if (pos != string::npos) {
                s.erase(pos, 2);
                continue;
            }

            break;
        }

        return s.length();
    }
};
