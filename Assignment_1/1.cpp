#include <iostream>
using namespace std;

int findElementIndex(int data[], int size, int goal) {
    int start = 0;
    int end = size;

    while (start < end) {
        int middle = start + (end - start) / 2;

        if (data[middle] == goal) {
            return middle;
        } 
        else if (data[middle] > goal) {
            end = middle - 1;
        } 
        else {
            start = middle + 1;
        }
    }
    return -1;
}

int main() {
    int idList[] = {10, 25, 32, 45, 50, 68, 73, 81, 94, 105};
    int searchKey = 73; 
    
    int totalElements = sizeof(idList) / sizeof(idList[0]);
    int resultIndex = findElementIndex(idList, totalElements, searchKey);

    if (resultIndex == -1) {
        cout << "Item not located in the list." << endl;
    } 
    else {
        cout << "Item identified at position: " << resultIndex << endl;
    }

    return 0;
}