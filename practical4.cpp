#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 1, 3, 4};
    int n = 4;
    int maxSum = 0;

    for(int i = 0; i < n; i++) {
        int sum = 0;
        for(int j = i; j < n; j++) {
            sum += arr[j];
            if(sum > maxSum) {
                maxSum = sum;
            }
        }
    }

    cout << "Maximum Subarray Sum = " << maxSum << endl;

    return 0;
}
