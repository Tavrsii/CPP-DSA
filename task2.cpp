#include <iostream>
using namespace std;

int main() {
    double radius;
    cout << "Enter radius: ";
    cin >> radius;
    double volume;
    volume = (4.0/3.0) * M_PI * pow(radius, 3); // using pow for r^3
    cout << "Volume of sphere = " << volume << endl;
    return 0;
}