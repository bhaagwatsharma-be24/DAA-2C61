#include <iostream>
using namespace std;

int findLargestSubarraySum(int values[], int initialMax, int count) {
    int runningTotal = 0;

    for (int idx = 0; idx < count; idx++) {
        if (runningTotal < 0) {
            runningTotal = 0;
        }

        runningTotal += values[idx];

        if (runningTotal > initialMax) {
            initialMax = runningTotal;
        }
    }
    return initialMax;
}

int main() {
    int dataset[] = {-1, 4, -2, 5, -3, 8, -1, 2};
    int totalElements = sizeof(dataset) / sizeof(dataset[0]);
    
    int startingPoint = dataset[0];
    int result = findLargestSubarraySum(dataset, startingPoint, totalElements);
    
    cout << result << endl;

    return 0;
}