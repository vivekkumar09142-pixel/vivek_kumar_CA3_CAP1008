#include<stdio.h>

 int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0];
    int maxprofit = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];             
        } else if (prices[i] - minPrice > maxprofit) {
            maxprofit = prices[i] - minPrice;   
        }
    }

    return maxprofit;
}

int main() {
    int prices[] = {7, 1, 5, 3, 6, 4};
    int pricesSize = sizeof(prices) / sizeof(prices[0]);
    int profit = maxProfit(prices, pricesSize);
    
    printf("Maximum profit: %d\n", profit);
    
    return 0;
}