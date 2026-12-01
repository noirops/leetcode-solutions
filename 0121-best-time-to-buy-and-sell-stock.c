int maxProfit(int* prices, int pricesSize) {
    int lowestPrice = prices[0];
    int bestProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        int profit = prices[i] - lowestPrice;

        if (profit > bestProfit) {
            bestProfit = profit;
        }

        if (prices[i] < lowestPrice) {
            lowestPrice = prices[i];
        }
    }

    return bestProfit;
}
