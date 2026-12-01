#include<iostream>
using namespace std;
class student {
    string name;
    float cgpa;
    void getPercentage(){
        cout<<(cgpa*10)<<"% \n";
        }
    };
    int main(){
        student s1;
        cout<<sizeof(s1)<<endl;
        return 0;
    }


