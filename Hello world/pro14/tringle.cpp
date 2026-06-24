#include <iostream>

using namespace std;

int main() {

    float x = 0;
    float y = 0;

    cout << "Enter height: ";
    cin >> x;

    cout << "Enter width: ";
    cin >> y;

    float area = 0.5 * x * y;

    if ((int)area % 2 == 0) {
        cout << "Area of triangle" << area << endl;
    }
    else {
        cout << "Area of triangle = Bashundhara" << endl;
    }

    return 0;
}
