#include<iostream>
#include<string>
using namespace std;
class car {
    string name;
    string color;
    public:
    car(string namevalue , string colorvalue){
        cout<<"constructor is called object being created"<<endl;
        name=namevalue;
        color=colorvalue;
    }
    void start(){
        cout<<"car has started\n";
    }
    void stop(){
        cout<<"car has stopped \n";
    }
    string getname(){
        return name;
    }
};
int main() {
    car c1("BMW" , "Black");
    cout<<"car name: "<<c1.getname()<<endl;
    return 0;
    }
