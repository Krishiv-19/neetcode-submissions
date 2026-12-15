class Solution {
   public:
    string longestCommonPrefix(vector<string>& strs) {
        string pre = strs[0];
        for (int i = 0; i < strs[0].size(); i++) {
            for (int j = 0; j < strs.size(); j++) {
                if (strs[j][i] == strs[0][i]) {
                    continue;
                } else {
                    pre = pre.substr(0, i);
                    break;
                }
            }
        }
        return pre;
    }
};