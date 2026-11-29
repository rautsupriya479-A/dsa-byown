#include<iostream>
using namespace std;

bool isPowerof2(int num) {
    if(num > 0 && (num & (num - 1)) == 0) {
        return true;
    }
    else {
        return false;
    }
}

int main() {
    cout << isPowerof2(4) << endl;
    cout << isPowerof2(16) << endl;
    cout << isPowerof2(13) << endl;
    cout << isPowerof2(7) << endl;

    return 0;
}