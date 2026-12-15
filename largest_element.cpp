#include <bits/stdc++.h>
using namespace std;

int main(){
int arr[] = {10,23,21,34,56};
int largest = INT_MIN;

for(int i= 0; i < 5; i++){
if(arr[i] > largest) {
largest = arr[i];
}

}
cout << largest;
return 0;
}