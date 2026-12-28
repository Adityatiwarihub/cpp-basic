#include <iostream>
using namespace std;

class student{
private:
     int marks = 80;

public:
    void display_marks(){
        cout << " marks of student : " << marks << endl;
    }
};
int main(){
    student s;
    s.display_marks();

    return 0;
}


