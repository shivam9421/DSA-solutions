class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;

        int a = 0; // matched length of s with 0 replacements
        int b = 0; // matched length of s with at most 1 replacement

        for (char ch : t) {
            int next_b = a + 1;
            if (b < n && ch == s[b]) {
                next_b = max(next_b, b + 1);
            } else {
                next_b = max(next_b, b);
            }
            b = next_b;

            if (a < n && ch == s[a]) {
                a++;
            }
        }

        return b >= n;
    }
};