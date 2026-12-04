#include<iostream>
#include<string>
using namespace std;

class parent {
    public:
    void show() {
        cout << "parent class show" << endl;
    }

    virtual void hello() {
        cout << "parent hello" << endl;
    }
};

class child : public parent {
    public:
    void show() {
        cout << "child class show" << endl;
    }

    void hello() override {
        cout << "child hello" << endl;
    }
};

int main() {
    child child1;

    parent* ptr;
    ptr = &child1;

    ptr->show();
    ptr->hello();

    return 0;
}
