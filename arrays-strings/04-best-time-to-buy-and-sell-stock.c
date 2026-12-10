int maxProfit(int* prices, int pricesSize)
{
    if (prices == 0 || pricesSize < 2) {
        return 0;
    }

    int lowestPrice = prices[0];
    int bestProfit = 0;
    for (int i = 1; i < pricesSize; ++i) {
        int profitToday = prices[i] - lowestPrice;
        if (profitToday > bestProfit) {
            bestProfit = profitToday;
        }
        if (prices[i] < lowestPrice) {
            lowestPrice = prices[i];
        }
    }
    return bestProfit;
}
