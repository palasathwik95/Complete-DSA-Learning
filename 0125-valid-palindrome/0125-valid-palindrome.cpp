class Solution {
public:
bool isPalindrome(string s) {
    string o = "";

    for (char ch : s) {
        if (isalnum(ch)) {
            o += tolower(ch);
        }
    }

    int i = 0;
    int j = o.length() - 1;

    while (i < j) {
        if (o[i] != o[j])
            return false;
        i++;
        j--;
    }

    return true;
}
};