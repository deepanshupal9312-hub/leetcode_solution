class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int l1 = mappings.size();
        int l2 = sub.size();
        int n = s.size();

        bool ok[128][128] = {false};
        for (int i = 0; i < l1; i++) {
            char a = mappings[i][0];
            ok[a][mappings[i][1]] = true;
        }

        for (int k = 0; k <= n - l2; k++) {
            bool match = true;

            for (int j = 0; j < l2; j++) {
                if (sub[j] != s[k + j] && !ok[sub[j]][s[k + j]]) {
                    match = false;
                    break;
                }
            }

            if (match) return true;
        }

        return false;
    }
};
