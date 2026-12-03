#include<iostream>
#include<string>
using namespace std;

class animal {
    public:

    void eat() {
        cout << "eats" << endl;
    }

    void breathe() {
        cout << "breathes" << endl;
    }
};

class bird : public animal {
    public:
    void fly() {
        cout << "flying" << endl;
    }
};

class fish : public animal {
    public:
    void swim() {
        cout << "swims" << endl;
    }
};

class mammal : public animal {
    public:
    void walk() {
        cout << "walks" << endl;
    }
};

int main() {
    bird b;
    b.eat();
    b.breathe();
    b.fly();

    fish f;
    f.eat();
    f.swim();

    mammal m;
    m.breathe();
    m.walk();

    return 0;
}
