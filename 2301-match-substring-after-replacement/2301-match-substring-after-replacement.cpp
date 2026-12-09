class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        if (m > n) return false;

        // canReplace[oldChar][newChar] = true agar oldChar ko newChar mein badal sakte hain
        bool canReplace[128][128] = {false};
        for (auto& rule : mappings) {
            unsigned char from = rule[0];
            unsigned char to = rule[1];
            canReplace[from][to] = true;
        }

        // Har possible start position i in s check karo
        for (int i = 0; i <= n - m; i++) {
            bool isMatch = true;
            for (int j = 0; j < m; j++) {
                unsigned char subCh = sub[j];
                unsigned char sCh = s[i + j];

                // Ya toh character same ho, ya mapping allow karti ho
                if (subCh != sCh && !canReplace[subCh][sCh]) {
                    isMatch = false;
                    break;
                }
            }
            if (isMatch) return true;
        }

        return false;
    }
};