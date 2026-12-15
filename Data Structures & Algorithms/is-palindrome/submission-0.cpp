class Solution {
public:
    bool isPalindrome(string s) {
        string r;
        string rev;
        for(char c : s) {
            if(isalnum(c)) {
                char t = tolower(c);
                r = r + t;
            }
        }
        rev = r;
        reverse(r.begin(),r.end());
        if(r==rev) {
            return true;
        }
        return false;

    }
};
