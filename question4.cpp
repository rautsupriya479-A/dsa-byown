
#include<iostream>
#include<string>
using namespace std;

class person {
protected:
    string name;
    int age;

public:
    person(string n, int a) {
        name = n;
        age = a;
    }
};

class student : public person {
private:
    string studentID;

public:
    student(string n, int a, string id) : person(n, a) {
        studentID = id;
    }

    void displayStudentInfo() {
        cout << "Name: " << this->name << endl;
        cout << "Age: " << this->age << endl;
        cout << "Student ID: " << this->studentID << endl;
    }
};

int main() {
    student s1("Alice", 20, "S12345");

    s1.displayStudentInfo();

    return 0;
}
