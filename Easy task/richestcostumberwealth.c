
#include <stdio.h>

int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int maxWealth = 0;
    for (int i = 0; i < accountsSize; i++) {
        int currentWealth = 0;
        for (int j = 0; j < accountsColSize[i]; j++) {
            currentWealth += accounts[i][j];
        }
        if (currentWealth > maxWealth) {
            maxWealth = currentWealth;
        }
    }
    return maxWealth;
}

int main() {
    int accountsSize = 3;
    int accountsColSize[] = {3, 3, 3};
    int accountsData[3][3] = {
        {1, 2, 3},
        {3, 2, 1},
        {4, 15, 6}
    };

    int *accounts[3];                       // array of int * (one per row)
    for (int i = 0; i < accountsSize; i++) {
        accounts[i] = accountsData[i];      // point to each row
    }

    int result = maximumWealth(accounts, accountsSize, accountsColSize);
    printf("Maximum Wealth: %d\n", result);   // 25

    return 0;
}