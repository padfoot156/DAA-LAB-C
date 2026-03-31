#include <iostream>
using namespace std;

int main() {
    int n = 5;

    float temperature[5] = {25, 30, 22, 28, 35};
    float pressure[5] = {980, 1000, 970, 990, 1010};

    float minTemp = temperature[0];
    float maxPressure = pressure[0];

    // Find minimum temperature
    for(int i = 1; i < n; i++) {
        if(temperature[i] < minTemp) {
            minTemp = temperature[i];
        }
    }

    // Find maximum pressure
    for(int i = 1; i < n; i++) {
        if(pressure[i] > maxPressure) {
            maxPressure = pressure[i];
        }
    }

    cout << "Minimum Temperature = " << minTemp << endl;
    cout << "Maximum Pressure = " << maxPressure << endl;

    return 0;
}
