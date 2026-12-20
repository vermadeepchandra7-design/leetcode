class Solution {
public:/*
1. Ek pointer i = 0 se start karo aur intervals ko left se right traverse karo.

2. Agar current interval ka end, newInterval ke start se chhota hai,
   toh current interval ko skip karke i++ karo.

3. Agar current interval ka start, newInterval ke end se bada hai,
   toh newInterval ko current position par insert karke return karo.

4. Otherwise, current interval aur newInterval overlap kar rahe hain.

5. Overlapping intervals ka minimum starting point lekar
   newInterval[0] update karo.

6. Dono intervals ka maximum ending point lekar
   newInterval[1] update karo.

7. Current interval ko erase karo aur i ko same rakho,
   kyunki next interval automatically current position par aa jayega.

8. Loop complete hone par newInterval ko end mein push_back karo
   aur final intervals return kar do.
*/
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {

        int i = 0;

        while(i < intervals.size()) {

            // Case 1: Current interval newInterval se pehle hai
            if(intervals[i][1] < newInterval[0]) {
                i++;
            }

            // Case 2: Current interval newInterval ke baad hai, toh insert kar do
            else if(intervals[i][0] > newInterval[1]) {
                intervals.insert(intervals.begin() + i, newInterval);
                return intervals;
            }

            // Case 3: Overlapping intervals ko merge karo
            else {

                // Starting point aur ending point ko update karo
                newInterval[0] = min(newInterval[0], intervals[i][0]);
                newInterval[1] = max(newInterval[1], intervals[i][1]);

                // Merged interval ko newInterval mein store kiya, purana remove karo
                intervals.erase(intervals.begin() + i);
            }
        }

        // Agar koi interval baad mein nahi mila, toh end mein insert karo
        intervals.push_back(newInterval);

        return intervals;
    }
}; 
 /*
Time Complexity: O(n^2)
Space Complexity: O(1) Auxiliary Space
*/