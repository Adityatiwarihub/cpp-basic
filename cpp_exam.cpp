#include <iostream>
using namespace std;
class car{
    private:
        float speed;
   public:
        void setspeed(float s){
            speed = s;
        }
        void show_speed(){
            cout <<"speed of the car is : " << speed << endl;
        }
};

int main(){
    car c;
    c.setspeed(120.5);
    c.show_speed();
    return 0;
}