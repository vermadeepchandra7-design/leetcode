class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

      int n = intervals.size();
      /* on first sorting the vector of given intervals */
      sort(begin(intervals) , end(intervals));

      /* Now on creating resultant vector to store the result */
      vector<vector<int>> result;
      int start_1 = intervals[0][0];
      int end_1   = intervals[0][1];
     
      for(int i=1 ; i<n ; i++){

        int start_2 = intervals[i][0];
        int end_2   = intervals[i][1];

        if(end_1 >= start_2){

        /* On this condition we have to merge two overlapping intervals */
           start_1 = start_1;
           end_1   = max(end_1 , end_2) ;
        }
        else{
        /* if now merging happening between two intervals than we put start_1 , end_1 into the resultant vector */
           
           result.push_back({start_1 , end_1});
        /* now after after this update the start_1 and end_1 */
           start_1 = start_2 ;
           end_1   = end_2 ;
        }
      }
      /* now in the end putting the last interval into the resultant vector */
      result.push_back({start_1 , end_1});
      
      return result ;
    }
};