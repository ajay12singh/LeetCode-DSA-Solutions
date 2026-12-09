class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int p1 = s.length() - 1;
        int p2 = t.length() - 1;
        int count1 = 0, count2 = 0;

        while (p1 >= 0 || p2 >= 0) {
            // 1. Collect '#' permissions first
            if (p1 >= 0 && s[p1] == '#') {
                count1++;
                p1--;
            } else if (p2 >= 0 && t[p2] == '#') {
                count2++;
                p2--;
            }
            // 2. Spend "permission to ignore" before any comparison
            else if (count1 > 0) {
                count1--;
                p1--;
            } else if (count2 > 0) {
                count2--;
                p2--;
            }
            // 3. No '#' and no permissions left -> safe to compare!
            else {
                if (p1 < 0 || p2 < 0 || s[p1] != t[p2]) {
                    return false;
                }
                p1--;
                p2--;
            }
        }

        return true;
    }
};