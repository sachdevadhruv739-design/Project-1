#include<iostream>
using namespace std;

int main() {
    int a[10], n, i, value, position = 0;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter the values of the array: ";
    for(i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Enter the value to be searched: ";
    cin >> value;

    for(i = 0; i < n; i++) {
        if(a[i] == value) {
            position = i + 1;
            break;
        }
    }

    if(position != 0) {
        cout << "Item found at position: " << position;
    } else {
        cout << "Item not found";
    }

    return 0;
}