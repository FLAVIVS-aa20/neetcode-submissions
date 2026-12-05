class Solution {
public:
    bool isPalindrome(string s) {
        string newS = "";
        for (char c : s) {
            if (c != ' ' && c != '?') {
                newS += tolower(static_cast<unsigned char>(c));
            }
        }

        string reverse = "";
        for (auto it = newS.rbegin(); it != newS.rend(); ++it) {
            reverse += *it;
        }

        return reverse == newS;
    }
};
