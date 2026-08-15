#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double area() const {
        return length * width;
    }

    // Accepts a Rectangle object as a const reference argument.
    // Marked const itself so it cannot modify the calling object either.
    // Neither this object nor 'other' is modified.
    bool isLargerThan(const Rectangle& other) const {
        return this->area() > other.area();
    }
};

int main() {
    Rectangle r1(10.0, 5.0);   // area = 50
    Rectangle r2(4.0, 6.0);    // area = 24
    Rectangle r3(7.0, 8.0);    // area = 56

    cout << "r1 area: " << r1.area() << endl;
    cout << "r2 area: " << r2.area() << endl;
    cout << "r3 area: " << r3.area() << endl;

    if (r1.isLargerThan(r2))
        cout << "r1 is larger than r2" << endl;
    else
        cout << "r1 is NOT larger than r2" << endl;

    if (r1.isLargerThan(r3))
        cout << "r1 is larger than r3" << endl;
    else
        cout << "r1 is NOT larger than r3" << endl;

    return 0;
}
