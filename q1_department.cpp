#include <iostream>
using namespace std;

class Department {
private:
    int deptId;
    string deptName;

public:
    // Constructor to initialize members
    Department(int id, string name) {
        deptId = id;
        deptName = name;
        cout << "Constructor called for Department ID " << deptId
             << " (" << deptName << ")" << endl;
    }

    // Destructor
    ~Department() {
        cout << "Object n (Department ID " << deptId << ") goes out of scope" << endl;
    }
};

void demoFunction() {
    cout << "\n-- Inside demoFunction --" << endl;
    Department d3(103, "Finance");
    Department d4(104, "Sales");
    cout << "-- Leaving demoFunction --" << endl;
    // d4 and d3 destroyed here, in reverse order of creation
}

int main() {
    cout << "-- Inside main, before block --" << endl;
    Department d1(101, "IT");

    {
        cout << "\n-- Inside inner block --" << endl;
        Department d2(102, "HR");
        cout << "-- Leaving inner block --" << endl;
        // d2 destroyed here
    }

    demoFunction();

    cout << "\n-- End of main --" << endl;
    // d1 destroyed here, last, since it was created first
    return 0;
}

/*
Expected order:
1. Constructors are called in the order objects are defined (d1, d2, d3, d4).
2. Destructors are called in the REVERSE order of construction, but scoped
   to when each object goes out of scope:
   - d2 is destroyed at the end of the inner block.
   - d4 destroyed first, then d3, at the end of demoFunction (reverse order).
   - d1 is destroyed last, at the end of main, since it was created first
     and has the largest (outermost) scope.
*/
