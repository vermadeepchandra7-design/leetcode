class Solution {
public:
    /*
    1. Sabse pehle intervals ka size n lo, ek empty result vector banao aur i =
    0 se start karo.

    2. Ab check karo ki current interval ka end, newInterval ke start se chhota
    hai ya nahi.

    3. Agar chhota hai, toh iska matlab interval merge nahi hoga, simply result
    mein push karo aur i++ karo.

    4. Agar current interval ka start, newInterval ke end se bada hai, toh
    merging possible nahi hai. Loop break kar do.

    5. Otherwise, dono intervals overlap kar rahe hain, toh newInterval ke start
    ko min() aur end ko max() se update karke merge karo.

    6. Merging ke baad i++ karte hue next interval check karo, jab tak saare
    overlapping intervals merge na ho jaayein.

    7. Ab final merged newInterval ko result vector mein push kar do.

    8. Finally, remaining intervals ko result mein push karo aur result vector
    return kar do.
    */
    vector<vector<int>> insert(vector<vector<int>>& intervals,
                               vector<int>& newInterval) {

        int n = intervals.size();
        vector<vector<int>> result;

        int i = 0;

        // Add all intervals that come before newInterval
        while (i < n) {

            if (intervals[i][1] < newInterval[0]) {

                result.push_back(intervals[i]);
            } else if (intervals[i][0] > newInterval[1]) {

                break;
            } else {

                // Merge overlapping intervals
                newInterval[0] = min(newInterval[0], intervals[i][0]);
                newInterval[1] = max(newInterval[1], intervals[i][1]);
            }

            i++;
        }

        // Add the merged interval
        result.push_back(newInterval);

        // Add all remaining intervals
        while (i < n) {

            result.push_back(intervals[i]);
            i++;
        }

        return result;
    }
};
/*
 Time complexity  : O(n)
 space complexity : O(n)
 */