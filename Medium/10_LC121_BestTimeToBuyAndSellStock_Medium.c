int maxProfit(int* prices, int pricesSize) {
    int minPrice= prices[0];
    int profit=0;
    int i;

    for(i=1;i<pricesSize;i++){
        if(prices[i]<minPrice){
            minPrice= prices[i];
        }
        else{
            int currentProfit= prices[i]-minPrice;
            if (currentProfit>profit){
                profit= currentProfit;
            }
        }
    }
    return profit;
}
