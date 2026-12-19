class Solution {
public:
/*
Approach:

1. Create an unordered_map where the key represents character frequency
   and the value stores the original anagram words.

2. Create a helper function `generate()` to generate a unique key for each word.

3. Inside `generate()`, create an array of size 26 to count the frequency
   of each lowercase English character.

4. Traverse the word and update the corresponding character frequency
   using `arr[ch - 'a']++`.

5. Traverse the frequency array and generate a sorted string by adding
   each character according to its frequency.

6. In the main function, traverse every word and call `generate()` to
   get its unique frequency-based key.

7. Store the original word in the map using `mp[new_word].push_back(word)`.
   Words with the same key will automatically form one group.

8. Finally, traverse the map, push each group's vector into the result
   and return the result.

Time Complexity  : O(N * K)
Space Complexity : O(N * K)

N = Number of strings
K = Maximum length of a string
*/
    // Generate a unique key using character frequencies
    string generate(string &word) {

        int arr[26] = {0};

        for(char &ch : word) {
            arr[ch - 'a']++;
        }

        string new_word = "";

        // Build the key in alphabetical order
        for(int i = 0; i < 26; i++) {

            if(arr[i] > 0) {
                new_word += string(arr[i], i + 'a');
            }
        }

        return new_word;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mp;
        vector<vector<string>> result;

        // Group words having the same character frequencies
        for(int i = 0; i < strs.size(); i++) {

            string word = strs[i];
            string new_word = generate(word);

            mp[new_word].push_back(word);
        }

        // Collect all anagram groups
        for(auto &it : mp) {
            result.push_back(it.second);
        }

        return result;
    }
};

/*
Time Complexity  : O(N * K + N * 26) = O(N * K)
Space Complexity : O(N * K + 26) = O(N * K)

N = Number of strings
K = Maximum length of a string
*/