#include <iostream>
using namespace std;
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "Inside swap function: a = " << a << ", b = " << b << endl;
}
int main() {
    int x = 5, y = 10;
    cout << "Before function call: x = " << x << ", y = " << y << endl;
    swap(x, y);
    cout << "After function call: x = " << x << ", y = " << y << endl;
    cout<<"dhruv sachdeva   \n 2422442";
    return 0;
}
