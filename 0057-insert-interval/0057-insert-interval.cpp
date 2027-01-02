class Solution {
public:
/*
Approach:
1. Traverse the sorted intervals using a while loop.
2. Compare the current interval with newInterval.
3. If current interval ends before newInterval starts, move to the next interval.
4. If current interval starts after newInterval ends, insert newInterval at the current position.
5. Return immediately after insertion to maintain sorted order.
6. If intervals overlap, update the start using min() and end using max().
7. Erase the current overlapping interval and continue merging at the same index.
8. Finally, append the merged newInterval and return the updated intervals.
*/
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {

      /* Brute force Approach */

      int i = 0 ;

      while(i < intervals.size()){

        if(intervals[i][1] < newInterval[0]){

            i++;
        }
        else if(intervals[i][0] > newInterval[1]){

            intervals.insert(intervals.begin()+i , newInterval);
            return intervals; 
        }
        else{

            /* Overlapping exist in this case */

            newInterval[0] = min(newInterval[0] , intervals[i][0]);
            newInterval[1] = max(newInterval[1] , intervals[i][1]);
        /* now erase the interval which got merge with newInterval at index i*/
           
           intervals.erase(intervals.begin()+i);
        }
      }

      intervals.push_back(newInterval);

      return intervals;  
    }
};
/*
  Time Complexity  : O(n^2)
  Space complexity : O(1)
*/