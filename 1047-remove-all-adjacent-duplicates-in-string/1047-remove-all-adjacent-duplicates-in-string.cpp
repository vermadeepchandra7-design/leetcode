class Solution {
public:
    /*
    1. Initialize an empty stack to store characters and a result string.
    2. Traverse the input string character by character.
    3. If the stack is empty, push the current character.
    4. Otherwise, compare the current character with the stack's top.
    5. If both characters are equal, pop the top to remove the adjacent
    duplicate.
    6. If they are different, push the current character onto the stack.
    7. Pop all remaining characters into the result string and reverse it.
    8. Return the final result string.
    */
    string removeDuplicates(string s) {

        /* Solving this question by stack */

        int n = s.size();
        stack<char> st;
        string result;

        for (int i = 0; i < n; i++) {

            if (st.empty()) {

                st.push(s[i]);
                continue;
            }
            if (st.top() == s[i]) {

                st.pop();
                continue;
            }
            st.push(s[i]);
        }
        /* we have remove all the element from the stack , one by one */
        while (!st.empty()) {

            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(), result.end());

        return result;
    }
};
/*
Time complexity  : O(n);
Space complexity : O(n);
*/