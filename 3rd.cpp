// call by value
// call by reference 
#include <iostream>
using namespace std;

void change(int a) {
    a = 100;
    cout << a;
}

int main() {
    int a = 20;
    change(a);
    cout << " main wala a  " << a;
    return 0;
}
