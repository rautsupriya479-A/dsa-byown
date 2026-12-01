#include<iostream>
#include<string>
using namespace std;

class car {
    string name;
    string color;

public:
    car(string name, string color) {
        cout << "Constructor is called. Object being created" << endl;

        this->name = name;
        this->color = color;
    }

    void start() {
        cout << "Car has started" << endl;
    }

    void stop() {
        cout << "Car has stopped" << endl;
    }

    string getname() {
        return name;
    }

    string getcolor() {
        return color;
    }
};

int main() {
    car c0("Toyota", "Red");
    car c1("Honda", "Blue");

    cout << c0.getname() << " " << c0.getcolor() << endl;
    cout << c1.getname() << " " << c1.getcolor() << endl;

    c0.start();
    c1.stop();

    return 0;
}