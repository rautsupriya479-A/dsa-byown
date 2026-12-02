#include<iostream>
#include<string>
using namespace std;
class animal {
    public:
    string color;
    void eat() {
        cout<<"eats"<<endl;
    }
    void breathe () {
        cout<<"breathes"<<endl;
    }
};
class fish : public animal {
    public :
    int fins;
    void swim () {
        cout<<"swims "<<endl;
    }
};
int main () {
    fish f1;
    f1.fins = 3;
    cout<<f1.fins<<endl;
    f1.swim();
    return 0;
}

   