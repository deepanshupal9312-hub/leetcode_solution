class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int l1 = s.size();
        int l2 = t.size();
        int a = 0, b = 0; 
        for (int i = 0; i < l2; i++) {
            if (b < l1 && t[i] == s[b]) {
                b++; 
            } else if (a < l1) {
                b = max(b, a + 1);
            }

            if (a < l1 && t[i] == s[a]) {
                a++;
            }
        }

        return b == l1;
    }
};
