#include <iostream>
using namespace std;

int linearSearch(int arr[], int n, int key) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == key)
            return i; 
    }
    return -1; 
}

int main() {
    int n, key;
    cout << "Enter no of students: ";
    cin >> n;

    int arr[n];
    cout << "Enter unsorted roll no:\n";
    for(int i = 0; i < n; i++) cin >> arr[i];
    cout << "Desired roll no: ";
    cin >> key;

    int pos = linearSearch(arr, n, key);

    if(pos != -1)
        cout << "Roll no. found at position " << pos+1;
    else
        cout << "Roll no. not found";

    return 0;
}
