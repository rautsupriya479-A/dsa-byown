#include<iostream>
#include<string>
using namespace std;
class car {
    string name;
    string color;
    public:
    car() {
        cout<<"constructor is called object being created \n";
    }
    void start () {
        cout<<"car is starting";
    }
    void stop () {
        cout<<"car has stopped \n";
    }
};
int main () {
    car c1;
    return 0;
    }
