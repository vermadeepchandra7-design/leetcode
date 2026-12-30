class Solution {
public:
/*
Approach:
1. Initialize two variables to store ASCII sums.
2. Calculate the ASCII sum of string s.
3. Calculate the ASCII sum of string t.
4. Subtract sum_s from sum_t.
5. Typecast the difference to char and return it.
*/
    char findTheDifference(string s, string t) {

        /* Calculate the sum of ASCII values of characters in s */
        int sum_s = 0;

        for (char ch : s) {
            sum_s += ch;
        }

        /* Calculate the sum of ASCII values of characters in t */
        int sum_t = 0;

        for (char ch : t) {
            sum_t += ch;
        }

        /* The difference between both sums gives the extra character */
        return (char)(sum_t - sum_s);
    }
};

/*
Time Complexity  : O(n)
Space Complexity : O(1)

Where n is the length of string s.
*/