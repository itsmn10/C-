#include <iostream>
#include <string>
using namespace std;

class Item {
private:
    int serialNumber;      // unique serial number for this object
    string name;
    static int count;      // static data member: shared across all objects, tracks how many created

public:
    // Constructor: increments the static counter and assigns it as this object's serial number
    Item(string itemName) {
        name = itemName;
        count++;
        serialNumber = count;
    }

    // Non-static member function to show details of an individual object
    void showDetails() const {
        cout << "Serial Number: " << serialNumber << " | Name: " << name << endl;
    }

    // Static member function: shows the total number of objects created so far
    static void showTotalObjects() {
        cout << "Total objects created: " << count << endl;
    }
};

// Definition and initialization of the static data member (required outside the class)
int Item::count = 0;

int main() {
    Item item1("Keyboard");
    Item item2("Mouse");
    Item item3("Monitor");

    item1.showDetails();
    item2.showDetails();
    item3.showDetails();

    // Called using the class name, since it is a static member function
    Item::showTotalObjects();

    Item item4("Webcam");
    item4.showDetails();
    Item::showTotalObjects();

    return 0;
}
