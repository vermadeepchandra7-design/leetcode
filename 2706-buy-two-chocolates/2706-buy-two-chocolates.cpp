class Solution {
public:
/*
1. Sabse pehle first_min aur second_min ko INT_MAX se initialize karo, jo two smallest prices track karenge.

2. Ek loop chala kar har price ko first_min se compare karo.

3. Agar current price first_min se chhota hai, toh purane first_min ko second_min mein shift karo aur current price ko first_min bana do.

4. Otherwise, current price ko second_min se compare karke second_min update karo, taaki two smallest prices mil jaayein.

5. Dono minimum prices ka total nikalo. Agar total money se zyada hai toh original money return karo, otherwise money - total_cost return karo.
*/
    int buyChoco(vector<int>& prices, int money) {

        /* Optimized Approach */

        int n = prices.size();

        int first_min = INT_MAX;
        int second_min = INT_MAX;

        // Find the two smallest prices in a single traversal
        for(int i = 0; i < n; i++){

            if(prices[i] < first_min){

                second_min = first_min;
                first_min = prices[i];
            }
            else{

                second_min = min(prices[i], second_min);
            }
        }

        int total_cost = first_min + second_min;

        // Check whether we have enough money to buy both chocolates
        if(total_cost > money){

            return money;
        }

        // Return the remaining money after purchasing both chocolates
        return money - total_cost;
    }
};
/*
Time complexity  : O(n) 
Space complexity : O(1)
*/