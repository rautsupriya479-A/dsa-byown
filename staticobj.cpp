#include<iostream>
#include<string>
using namespace std;

class example {
    public:
    example (){
        cout<<"constructor"<<endl;
    }
    ~example(){
        cout<<"destructor"<<endl;
    }
};
int main(){
    int a =0;
    if(a==0){
        static example eg1;
    }
    cout<<"code ending"<<endl;
    return 0 ;
    }
    