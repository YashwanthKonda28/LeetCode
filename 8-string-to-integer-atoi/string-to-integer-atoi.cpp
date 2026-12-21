class Solution {
public:
    int myAtoi(string s) {
        int i = 0, j = 0;
        long long number = 0;
        bool checkNeg = false;

        // Skip leading whitespaces
        while (i < s.length() && s[i] == ' ') {
            i++;
        }

        // Check sign
        if (i < s.length() && (s[i] == '+' || s[i] == '-')) {
            if (s[i] == '-') checkNeg = true;
            i++;
        }

        // Skip leading zeroes
        while (i < s.length() && s[i] == '0') {
            i++;
        }

        // Find consecutive digits
        j = i;

        while (j < s.length() && s[j] >= '0' && s[j] <= '9') {
            j++;
        }

        // Convert substring [i, j)
        while (i < j) {
            number = number * 10 + (s[i] - '0');

            if (!checkNeg && number > INT_MAX)
                return INT_MAX;

            if (checkNeg && number > 2147483648LL)
                return INT_MIN;

            i++;
        }

        if (checkNeg) number = -number;

        return (int)number;
    }
};