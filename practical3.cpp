#include <iostream>
using namespace std;

int main() {
    int n = 3;
    int weight[3] = {10, 20, 30};
    int profit[3] = {60, 100, 120};

    float ratio[3];

    // Calculate profit/weight ratio
    for(int i = 0; i < n; i++) {
        ratio[i] = (float)profit[i] / weight[i];
    }

    // Sort by ratio (simple bubble sort)
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(ratio[j] < ratio[j + 1]) {
                swap(ratio[j], ratio[j + 1]);
                swap(weight[j], weight[j + 1]);
                swap(profit[j], profit[j + 1]);
            }
        }
    }

    int capacity = 50;
    float totalProfit = 0;

    for(int i = 0; i < n; i++) {
        if(capacity >= weight[i]) {
            totalProfit += profit[i];
            capacity -= weight[i];
        } else {
            totalProfit += profit[i] * ((float)capacity / weight[i]);
            break;
        }
    }

    cout << "Maximum Profit = " << totalProfit << endl;

    return 0;
}
