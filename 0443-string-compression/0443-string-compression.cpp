class Solution {
public:
    int compress(vector<char>& chars) {

        int p1 = 0;
        int p2 = 0;

        int count = 0;
        int n = chars.size();
    while (p2 < n) {
        char curr_char = chars[p2];
        int count = 0;

        // Count consecutive occurrences of curr_char
        while (p2 < n && chars[p2] == curr_char) {
            count++;
            p2++;
        }

        // Write the character at p1 and move p1 forward by 1
        chars[p1++] = curr_char;

        // Only write the count if it's greater than 1 (handles multi-digit counts too)
        if (count > 1) {
            for (char c : to_string(count)) {
                chars[p1++] = c;
            }
        }
    }
return p1;
        return p1;
    }
};