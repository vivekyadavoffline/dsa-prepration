
#include <iostream>
using namespace std;

int binarySearch(int arr[], int tar, int st, int end) {

    // Base case
    if (st > end) {
        return -1;
    }

    int mid = st + (end - st) / 2;

    if (arr[mid] == tar) {
        return mid;
    }

    // Recursive call: Search right half
    else if (arr[mid] < tar) {
        return binarySearch(arr, tar, mid + 1, end);
    }

    // Recursive call: Search left half
    else {
        return binarySearch(arr, tar, st, mid - 1);
    }
}                                                                      

int main() {

    int arr[] = {1, 3, 4, 6, 10, 12};
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = binarySearch(arr, 6, 0, n - 1);

    if (result != -1) {
        cout << "Element found at index: " << result;
    }
    else {
        cout << "Element not found";
    }

    return 0;
}
