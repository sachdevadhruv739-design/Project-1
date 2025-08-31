#include<iostream>
using namespace std;

class sum {
    int a, b; // Declare member variables

public:
    // Default constructor
    sum() {
        a = 0;
        b = 0;
    }

    // Parameterized constructor with two arguments
    sum(int x, int y) {
        a = x;
        b = y;
    }

    // Constructor with one argument
    sum(int x) {
        a = x;
        b = 0;
    }

    void display() {
        cout << "sum = " << a + b << endl;
    }
};

int main() {
    sum s1;          // calls default constructor
    sum s2(10);      // calls one-parameter constructor
    sum s3(10, 20);  // calls two-parameter constructor

    s1.display();
    s2.display();
    s3.display();

    return 0;
}
