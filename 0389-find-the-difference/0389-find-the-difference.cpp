class Solution {
public:
/*
Approach:
1. Initialize xorSum to 0.
2. XOR all characters of string s.
3. XOR all characters of string t.
4. Identical characters cancel out due to XOR properties.
5. Return the remaining character.

Time Complexity  : O(n)
Space Complexity : O(1)
*/
    char findTheDifference(string s, string t) {
        
        /* XOR of all characters in both strings */
        int XOR = 0 ;
        
        /* XOR all characters of string s */
        for(char &ch : s){

            XOR ^= ch;
        }
        
        /* XOR all characters of string t */
        for(char &ch : t){

            XOR ^= ch;
        }
        
        /* Identical characters cancel out, leaving the extra character */
        return (char)(XOR);
    }
};