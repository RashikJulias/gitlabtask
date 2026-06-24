#include <iostream>

using namespace std;

int main() {
    double x = 0;

    cout << "Enter Number: ";
    cin >> x;

    if (x == 0) {
        cout << "Damn Failure" << endl;
    }
    else if (x >= 80 && x <= 100) {
        cout << "A+" << endl;
    }
    else if (x >= 70 && x < 80) {
        cout << "A" << endl;
    }
    else if(x >= 60 && x < 70) {
        cout << "B" << endl;
    }else if(x >= 50 && x < 60) {
        cout << "C" << endl;
    }else if(x >= 40 && x < 50) {
        cout << "D" << endl;
    }else if(x >= 0 && x < 40) {
        cout << "F" << endl;
    }

    return 0;
}
