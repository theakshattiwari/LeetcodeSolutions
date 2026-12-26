class Solution {
public:
    int strStr(string haystack, string needle) {
        if (needle.empty()) return 0;

        int ans = -1;
        int count = 0;

        for (int i = 0; i < haystack.size(); i++) {
            if (haystack[i] == needle[count]) {
                if (ans == -1) {
                    ans = i;
                }

                count++;

                if (count == needle.size()) {
                    return ans;
                }
            } else {
                i = i - count;
                ans = -1;
                count = 0;
            }
        }

        return -1;
    }
};