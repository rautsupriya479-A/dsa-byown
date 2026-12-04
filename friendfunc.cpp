#include<iostream>
#include<string>
using namespace std;

class B; // Forward declaration

class A {
    string Secret = "Secret data";

    friend class B;
};

class B {
    public:
    void showSecret(A& object) {
        cout << object.Secret << endl;
    }
};

int main() {
    A a1;
    B b1;

    b1.showSecret(a1);

    return 0;
}
