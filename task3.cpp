#include <iostream>
using namespace std;

double calcArea(double side) {
    return side * side;
}
double calcPerimeter(double side) {
    return 4 * side;
}
int main() {
    double side;
    cout << "Enter side length: ";
    cin >> side;
    cout << "Area = " << calcArea(side) << endl;
    cout << "Perimeter = " << calcPerimeter(side) << endl;
    return 0;
}