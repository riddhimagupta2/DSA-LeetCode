class Solution {
public:
    string reverseWords(string s) {
        int k = 0;

       for (int i = 0; i <= s.size(); i++) {
            if (i == s.size() || s[i] == ' ') {
                int j = i - 1;

                while (k < j) {
                    swap(s[k], s[j]);
                    k++;
                    j--;
                }

                k = i + 1;
            }
        }
        return s;
    }
};