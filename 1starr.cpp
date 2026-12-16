#include <iostream>
using namespace std;

int main() {
   
    int arr[] = {10, 20, 30, 40, 26, 22, 37, 90};
    int target = 26; 
    bool found = false;

    
    for (int i = 0; i < 8; i++) {
        if (arr[i] == target) {
            cout << "Found " << target << " at index " << i << endl;
            found = true;
            break; 
        }
    }

    
    if (!found) {
        cout << target << " not found in the array." << endl;
    }

    return 0;
}