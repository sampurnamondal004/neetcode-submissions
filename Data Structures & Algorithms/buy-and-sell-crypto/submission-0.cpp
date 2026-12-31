class Solution {
public:
    int maxProfit(vector<int>& prices) {
     int n=prices.size();
       int max_result=0;
       int minprice=INT_MAX;
       for(int i=0;i<n;i++)
       {
        minprice=min(minprice,prices[i]);
        max_result=max(max_result,(prices[i]-minprice));
       }
       return max_result;   
    }
};
