class Solution {
public:
/*
Approach:

1. Create a 2D vector `result` to store the final groups and an unordered_map
   where the sorted word is the key and its original words form the value.
2. Traverse each string of the input vector using a for loop.
3. Store the current string in a temporary variable `temp` so that the
   original string remains unchanged.
4. Sort the characters of `temp` alphabetically to get a common key
   for all anagrams.
5. Use the sorted string as the key in the unordered_map.
6. Push the original string into the vector corresponding to that key.
   If the key already exists, the string gets added to the same group.
7. Traverse the unordered_map using an iterator and push each group's
   vector (it->second) into the result vector.
8. Finally, return the result vector containing all the anagram groups.

*/
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        int n = strs.size();

        vector<vector<string>> result;
        unordered_map<string, vector<string>> mp;

        for(int i = 0; i < n; i++) {

            string temp = strs[i];

            // Sort the word to identify its anagram group
            sort(begin(temp), end(temp));

            // Store words with the same sorted key together
            mp[temp].push_back(strs[i]);
        }

        // Transfer all anagram groups into the result
        for(auto it = mp.begin(); it != mp.end(); it++) {
            result.push_back(it->second);
        }

        return result;
    }
};

/*
Time Complexity  : O(N * K log K)
Space Complexity : O(N * K)

N = Number of strings
K = Maximum length of a string
*/