
class Solution {
public:
    string resultingString(string s) {
        string st = "";

        for (char ch : s) {
            if (!st.empty() &&
                (abs(st.back() - ch) == 1 ||
                 (st.back() == 'a' && ch == 'z') ||
                 (st.back() == 'z' && ch == 'a'))) {

                st.pop_back();
            }
            else {
                st.push_back(ch);
            }
        }

        return st;
    }
};
