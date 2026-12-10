
class Solution {
public:
    vector<string> generateParenthesis(int n) {

        string s = "";

        for(int i = 0; i < n; i++) {
            s += '(';
        }

        for(int i = 0; i < n; i++) {
            s += ')';
        }

        vector<string> result;

        do {
            int count = 0;
            bool flag = true;

            for(int i = 0; i < s.size(); i++) {

                if(s[i] == '(') {
                    count++;
                }
                else {
                    count--;
                }

                if(count < 0) {
                    flag = false;
                    break;
                }
            }

            if(flag && count == 0) {
                result.push_back(s);
            }

        } while(next_permutation(s.begin(), s.end()));

        return result;
    }
};
