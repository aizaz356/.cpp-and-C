#include <iostream>
using namespace std;

void test_array(int b[], int size) {
    cout << "Inner function ... " << endl;
    cout << "Address of b: " << b << endl;
    //b[0] = 100;
    for (int i = 0; i < size; i++) 
        cout << b[i] << "  ";
    cout << endl;

    b[0] = 24;
}

// array_as_args()

void array_as_args() {
    int a[] = {0, 1, 2, 3, 4 };
    test_array(a, 5);
    cout << "Address of a: " << endl;

    cout << "Outer function ... " << endl;
    for (int i = 0; i < 5; i++)
        cout << a[i] << "  ";
    cout << endl;
}


int main() {
  // runner();
    int x;
    x = 2;
    
    array_as_args();
    return 0;
}