class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int p1 = s.length() - 1;
        int p2 = t.length() - 1;

        while (p1 >= 0 || p2 >= 0) {
            // Find the next valid character in s
            int skip1 = 0;
            while (p1 >= 0) {
                if (s[p1] == '#') {
                    skip1++;
                    p1--;
                } else if (skip1 > 0) {
                    skip1--;
                    p1--;
                } else {
                    break; // s[p1] is a valid, un-deleted character
                }
            }

            // Find the next valid character in t
            int skip2 = 0;
            while (p2 >= 0) {
                if (t[p2] == '#') {
                    skip2++;
                    p2--;
                } else if (skip2 > 0) {
                    skip2--;
                    p2--;
                } else {
                    break; // t[p2] is a valid, un-deleted character
                }
            }

            // Compare the two valid characters
            if (p1 >= 0 && p2 >= 0) {
                if (s[p1] != t[p2]) return false;
            } else if (p1 >= 0 || p2 >= 0) {
                // One string still has valid characters while the other is exhausted
                return false;
            }

            p1--;
            p2--;
        }

        return true;
    }
};