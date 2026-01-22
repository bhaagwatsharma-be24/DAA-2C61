#include <iostream>
#include <algorithm>
using namespace std;

int partition(int data[], int start, int end) {
    int marker = data[end];
    int pIndex = start - 1;

    for (int current = start; current < end; current++) {
        if (data[current] < marker) {
            pIndex++;
            swap(data[pIndex], data[current]);
        }
    }
    swap(data[pIndex + 1], data[end]);
    return pIndex + 1;
}

void performQuickSort(int data[], int start, int end) {
    if (start < end) {
        int splitPoint = partition(data, start, end);
        performQuickSort(data, start, splitPoint - 1);
        performQuickSort(data, splitPoint + 1, end);
    }
}

int main() {
    int numbers[] = {15, 3, 9, 1, 18, 5, 2};
    int total = sizeof(numbers) / sizeof(numbers[0]);
    
    performQuickSort(numbers, 0, total - 1);
    
    for (int k = 0; k < total; k++) {
        cout << numbers[k] << " ";
    }
    cout << endl;

    return 0;
}