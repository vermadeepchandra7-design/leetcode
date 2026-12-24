class Solution {
public:
/*
1. Initialize two pointers i and j at the beginning of both lists.
2. Create a result vector to store the intersecting intervals.
3. Traverse both lists while i < n and j < m.
4. Calculate the intersection boundaries using max(start_1, start_2) and min(end_1, end_2).
5. If start <= end, store the intersection in the result vector.
6. Compare the ending points of both intervals.
7. Move the pointer of the interval that ends earlier.
8. Repeat until either list is completely traversed, then return the result.
*/
    vector<vector<int>> intervalIntersection(
        vector<vector<int>>& firstList,
        vector<vector<int>>& secondList) {

        int n = firstList.size();
        int m = secondList.size();

        /* Result vector for storing intersecting intervals */
        vector<vector<int>> result;

        int i = 0;
        int j = 0;

        while(i < n && j < m) {

            int start_1 = firstList[i][0];
            int end_1   = firstList[i][1];

            int start_2 = secondList[j][0];
            int end_2   = secondList[j][1];

            /* Find the common portion of both intervals */
            int start = max(start_1, start_2);
            int end   = min(end_1, end_2);

            if(start <= end) {
                result.push_back({start, end});
            }

            /* Move the pointer of the interval ending earlier */
            if(end_1 < end_2) {
                i++;
            }
            else {
                j++;
            }
        }

        return result;
    }
};
/*
Time Complexity  : O(n + m)
Auxiliary Space  : O(1)
Result Space     : O(k)
*/
