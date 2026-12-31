class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix = strs[0];

        for (string& s : strs) {
            int j = 0;
            while (j < prefix.size() && j < s.size() && prefix[j] == s[j]) {
                j++;
            }
            prefix = prefix.substr(0, j);
        }

        return prefix;
    }
};