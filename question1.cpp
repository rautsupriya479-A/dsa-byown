
#include<iostream>
#include<string>
using namespace std;

class parent {
public:
    parent() {
        cout << "Constructor of parent\n";
    }

    ~parent() {
        cout << "Destructor of parent\n";
    }
};

class child : public parent {
public:
    child() {
        cout << "Constructor of child\n";
    }

    ~child() {
        cout << "Destructor of child\n";
    }
};

int main() {
    child ch1;
    return 0;
}

