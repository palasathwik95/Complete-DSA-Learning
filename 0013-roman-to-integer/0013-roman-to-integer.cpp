
class Solution {
public:
    int romanToInt(string s) {
        int digit = 0;

        for(int i = 0; i < s.size(); i++) {

            int curr;

            if(s[i] == 'I') curr = 1;
            else if(s[i] == 'V') curr = 5;
            else if(s[i] == 'X') curr = 10;
            else if(s[i] == 'L') curr = 50;
            else if(s[i] == 'C') curr = 100;
            else if(s[i] == 'D') curr = 500;
            else curr = 1000;

            if(i + 1 < s.size() && curr < getValue(s[i+1])) {
                digit -= curr;
            }
            else {
                digit += curr;
            }
        }

        return digit;
    }

    int getValue(char c) {
        if(c == 'I') return 1;
        if(c == 'V') return 5;
        if(c == 'X') return 10;
        if(c == 'L') return 50;
        if(c == 'C') return 100;
        if(c == 'D') return 500;
        return 1000;
    }
};
