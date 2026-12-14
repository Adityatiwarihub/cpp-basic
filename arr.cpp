// function : A BLOCK of code that exucute when the run ;

#include <iostream>
using namespace std;

void sum() {
    int a = 10, b = 20;
    cout << a + b << endl;
}


int main() {
    cout << "before call" << endl;
    
   
    sum(); 
    
    cout << "after call" << endl;
    return 0;
}

