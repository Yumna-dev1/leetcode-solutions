#include <stdio.h>
int maxProfit(int* prices, int pricesSize) {
    if (pricesSize < 2) return 0;
    int minPrice = prices[0], best = 0;
    for (int i=1; i<pricesSize; i++) {
        int profit = prices[i] - minPrice;
        if (profit > best) best = profit;
        if (prices[i] < minPrice) minPrice = prices[i];
    }
    return best;
}
#ifdef LOCAL_TEST
int main(void) {
    int a[]={7,1,5,3,6,4}; printf("Typical: %d, expected 5\\n",maxProfit(a,6));
    int b[]={7,6,4,3,1}; printf("Declining: %d, expected 0\\n",maxProfit(b,5));
}
#endif
