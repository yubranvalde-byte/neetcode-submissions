class Solution {
public:
    bool isValid(string s) {
        vector<char> stck;
        int len = s.size();
        if ((len/2)*2 != len) {
            return false;
        }
        for (char c : s) {
            if (c == '{' || c == '[' || c == '(') {
                stck.push_back(c);
            } else {
                if (stck.empty()) {
                    return false;
                }
                char a = stck.back();
                stck.pop_back();
                bool is;
                if (c == '}' && a == '{') {
                    is = true;
                } else if (c == ']' && a == '[') {
                    is = true;
                } else if (c == ')' && a == '(') {
                    is = true;
                } else {
                    is = false;
                }
                if (!is) {
                    return false;
                }
            }

        }
        return stck.empty();
    }
};
