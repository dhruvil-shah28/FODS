#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == key)
            return mid;
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1; // not found
}

int main() {
    int n, key;
    cout << "Enter number of students: ";
    cin >> n;

    int arr[n];
    cout << "Enter roll numbers (sorted):\n";
    for(int i = 0; i < n; i++) cin >> arr[i];

    cout << "Enter roll number to search: ";
    cin >> key;

    int pos = binarySearch(arr, n, key);

    if(pos != -1)
        cout << "Roll number found at position " << pos+1 << endl;
    else
        cout << "Roll number not found.\n";

    return 0;
}
