class Solution {
public:
/*
1. Sabse pehle intervals ko starting point ke according sort karo.
2. First interval ka start aur end, start_1 aur end_1 mein store karo.
3. Loop chalao aur har next interval ka start_2 aur end_2 nikalo.
4. Check karo: agar end_1 >= start_2 hai, toh dono intervals overlap karte hain.
5. Overlap hone par end_1 ko max(end_1, end_2) se update karo.
6. Agar overlap nahi hota, toh previous interval ko result mein push karo.
7. Ab start_1 aur end_1 ko next interval ki values se update karo.
8. Loop ke baad last remaining interval ko result mein push karke return karo.
*/
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        int n = intervals.size();
        vector<vector<int>> result ;

        /* Fixing first given interval initially and sorting the given intervals */
        sort(intervals.begin(), intervals.end());
        int start_1 = intervals[0][0];
        int end_1 = intervals[0][1];

        /* now using loop for the comparision of subsequent intervals */
        for (int i = 1; i < n; i++) {

            /* Fixing {start , end} of next comparable interval */
            int start_2 = intervals[i][0];
            int end_2 = intervals[i][1];

            if (end_1 >= start_2) {

                /* intervals ka merge hoga , so we need to do updation */
                start_1 = start_1;
                end_1 = max(end_1 ,end_2);
            } else {

                /*
                after comparison merge nahi hua , so first interval ko result
                vector mein dalo
                */
                result.push_back({start_1, end_1});
                start_1 = start_2;
                end_1   = end_2;
            }
        }
        /*
         After putting all the intervals , last one is still there to put in the
         result vector , now we are putting it after breaking loop
        */

        result.push_back({start_1, end_1});
        return result;
    }
};
/*
  Time complexity  : O(n.log(n))
  Space complexity : O(n)
*/