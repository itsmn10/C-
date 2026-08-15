#include <iostream>
#include <iomanip>
using namespace std;

class Time {
private:
    int hour;
    int minute;
    int second;

public:
    // Default constructor
    Time() {
        hour = 0;
        minute = 0;
        second = 0;
    }

    // Parameterized constructor
    Time(int h, int m, int s) {
        hour = h;
        minute = m;
        second = s;
    }

    // Non-const member function: allowed to modify data members
    void setTime(int h, int m, int s) {
        hour = h;
        minute = m;
        second = s;
    }

    // Constant member function: cannot modify any data members
    void show24Hour() const {
        cout << setfill('0') << setw(2) << hour << ":"
             << setw(2) << minute << ":" << setw(2) << second
             << " (24-hour format)" << endl;
    }

    // Constant member function: cannot modify any data members
    void show12Hour() const {
        int h12 = hour % 12;
        if (h12 == 0) h12 = 12;
        string period = (hour < 12) ? "AM" : "PM";
        cout << setfill('0') << setw(2) << h12 << ":"
             << setw(2) << minute << ":" << setw(2) << second
             << " " << period << " (12-hour format)" << endl;
    }
};

int main() {
    Time nonConstObj(14, 30, 45);   // non-const object
    const Time constObj(9, 15, 0);  // const object

    cout << "-- non_const_object --" << endl;
    nonConstObj.show24Hour();
    nonConstObj.show12Hour();

    cout << "\n-- const_object --" << endl;
    constObj.show24Hour();
    constObj.show12Hour();

    // (iii) non_const_object.non_const_mem_function -> CORRECT
    nonConstObj.setTime(10, 0, 0);
    cout << "\n(iii) non_const_object.non_const_mem_function -> allowed" << endl;

    // (iv) non_const_object.const_mem_function -> CORRECT
    nonConstObj.show24Hour();
    cout << "(iv) non_const_object.const_mem_function -> allowed" << endl;

    // (ii) const_object.const_mem_function -> CORRECT
    constObj.show12Hour();
    cout << "(ii) const_object.const_mem_function -> allowed" << endl;

    // (i) const_object.non_const_mem_function -> ERROR (commented out)
    // constObj.setTime(1, 1, 1);
    cout << "(i) const_object.non_const_mem_function -> NOT allowed (compile error)" << endl;

    return 0;
}

/*
Explanation of the four relationships:

i)   const_object.non_const_mem_function()
     INCORRECT (compile-time error).
     A const object guarantees that its state will not change. A non-const
     member function does not promise to leave the object unmodified
     (the compiler has no such guarantee from its signature), so the
     compiler refuses to let a const object call it, even if the function
     body happens not to modify anything.

ii)  const_object.const_mem_function()
     CORRECT.
     A const member function promises not to modify the object's data
     members (its "this" pointer is treated as const), so it is safe to
     call on a const object.

iii) non_const_object.non_const_mem_function()
     CORRECT.
     A non-const object places no restriction on what member functions it
     may call; both const and non-const functions are accessible.

iv)  non_const_object.const_mem_function()
     CORRECT.
     A const member function can always be called on a non-const object;
     the const-ness of the function is only a restriction on what the
     function itself may do (not modify members), not on the caller.
*/
