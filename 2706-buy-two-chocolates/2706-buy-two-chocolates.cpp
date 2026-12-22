class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {

        int n = prices.size();
        int i = 0;

        int amount = money;
        int count = 0;
        sort(begin(prices) , end(prices));

        while (i < n) {

            amount = amount - prices[i];
            if (amount >= 0) {

                count++;
                if (count == 2) {

                    return amount;
                }
            }
            i++;
        }
        return money;
    }
};
/*
 Time complexity  : O(n)
 Space complexity : O(1)
 */