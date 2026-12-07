
class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        string result = "";

        for(int i = 0; i < n; i++) {
            for(int j = n - 1; j >= i; j--) {

                int l = i;
                int r = j;
                bool flag = true;

                while(l < r) {
                    if(s[l] != s[r]) {
                        flag = false;
                        break;
                    }
                    l++;
                    r--;
                }

                if(flag && j - i + 1 > result.size()) {
                    result = s.substr(i, j - i + 1);
                }
            }
        }

        return result;
    }
};
