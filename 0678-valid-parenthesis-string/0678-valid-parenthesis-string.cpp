class Solution {
public:
    bool checkValidString(string s) {
        int low = 0;
        int high = 0;

        for (char ch : s) {

            if (ch == '(') {
                low++;
                high++;
            }
            else if (ch == ')') {
                low--;
                high--;
            }
            else { // '*'
                low--;   // '*' acts as ')'
                high++;  // '*' acts as '('
            }

            // We cannot have negative open brackets
            if (high < 0)
                return false;

            low = max(0, low);
        }

        // If 0 is possible, the string is valid
        return low == 0;
    }
};