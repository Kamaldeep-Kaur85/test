#include <iostream>
#include <vector>
#include <string>

using namespace std;

int divide(int a, int b) {
    return a / b;                      // Division by zero
}

int* danglingPointer() {
    int x = 10;
    return &x;                         // Returning address of local variable
}

int main() {

    // 1. Out-of-bounds vector access
    vector<int> v = {1,2,3};
    cout << v[5] << endl;

    // 2. Division by zero
    cout << divide(10,0) << endl;

    // 3. Null pointer dereference
    int* p = nullptr;
    cout << *p << endl;

    // 4. Use-after-free
    int* arr = new int[5];
    delete[] arr;
    cout << arr[0] << endl;

    // 5. Memory leak
    int* leak = new int[100];

    // 6. Infinite loop
    while(true) {
        break;      // Remove this line to test infinite loop
    }

    // 7. String out of bounds
    string s = "AI";
    cout << s[10] << endl;

    // 8. Dangling pointer
    int* q = danglingPointer();
    cout << *q << endl;

    // 9. Uninitialized variable
    int x;
    cout << x << endl;

    // 10. Invalid vector iterator
    vector<int>::iterator it = v.end();
    cout << *it << endl;

    return 0;
}
