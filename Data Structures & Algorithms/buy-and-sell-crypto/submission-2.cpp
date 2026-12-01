class Solution {
public:
    int maxProfit(const vector<int>& prices) {
        ptrdiff_t low {0};
        int maxResult {0};
        for(ptrdiff_t high {1}; high < ssize(prices); ++high){
            if(prices[high] < prices[low]){
                low = high;
                continue;
            }
            maxResult = max(maxResult, prices[high] - prices[low]);
        }
        return maxResult;
    }
};
/*
1 2 3 5 4  9
solution should be tracking the first value then incrementing high if smaller value is found then calculate max prifit
*/
