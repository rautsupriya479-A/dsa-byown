#include<iostream>
#include<string>
using namespace std;

class student {
    string name;
    float cgpa;

public:
    void getpercentage() {
        cout << (cgpa * 10) << "%\n";
    }

    void setname(string nameval) {
        name = nameval;
    }

    void setcgpa(float cgpaval) {
        cgpa = cgpaval;
    }

    string getname() {
        return name;
    }

    float getcgpa() {
        return cgpa;
    }
};

int main() {
    student s1;

    s1.setname("Supriya");
    s1.setcgpa(9.5);

    cout << s1.getname() << endl;
    cout << s1.getcgpa() << endl;

    s1.getpercentage();

    return 0;
}