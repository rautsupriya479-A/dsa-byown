#include<iostream>
#include<string>
using namespace std;
class complex {
    int real;
    int img;
    public :
    complex(int r, int i){
        real = r;
        img = i;
    }
    void showNum(){
        cout<<real<<" + "<<img << "i\n";
    }
};
int main (){
    complex c1(1,2);
    complex c2(3,4);
    c1.showNum();
    c2.showNum();
    return 0;
    }