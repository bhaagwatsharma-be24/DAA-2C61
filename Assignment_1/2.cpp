#include <iostream>
using namespace std;

void combine(int data[], int first, int middle, int last) {
    int sizeLeft = middle - first + 1;
    int sizeRight = last - middle;

    int *leftPart = new int[sizeLeft];
    int *rightPart = new int[sizeRight];

    for (int a = 0; a < sizeLeft; a++) {
        leftPart[a] = data[first + a];
    }
    for (int b = 0; b < sizeRight; b++) {
        rightPart[b] = data[middle + 1 + b];
    }

    int x = 0;
    int y = 0;
    int z = first;

    while (x < sizeLeft && y < sizeRight) {
        if (leftPart[x] < rightPart[y]) {
            data[z++] = leftPart[x++];
        } else {
            data[z++] = rightPart[y++];
        }
    }

    while (x < sizeLeft) {
        data[z++] = leftPart[x++];
    }
    while (y < sizeRight) {
        data[z++] = rightPart[y++];
    }

    delete[] leftPart;
    delete[] rightPart;
}

void sortLogic(int data[], int first, int last) {
    if (first < last) {
        int middle = first + (last - first) / 2;
        sortLogic(data, first, middle);
        sortLogic(data, middle + 1, last);
        combine(data, first, middle, last);
    }
}

int main() {
    int primarySet[6] = {44, 12, 89, 3, 21, 55};
    sortLogic(primarySet, 0, 5);
    for (int i = 0; i < 6; i++) {
        cout << primarySet[i] << " ";
    }
    cout << endl;

    int secondarySet[] = {102, 5, 67, 22, 9, 31, 8};
    int totalElements = sizeof(secondarySet) / sizeof(secondarySet[0]);
    sortLogic(secondarySet, 0, totalElements - 1);
    for (int i = 0; i < totalElements; i++) {
        cout << secondarySet[i] << " ";
    }
    cout << endl;

    return 0;
}