#include <iostream>
#include <cstring>
using namespace std;

class Words {
private:
    char* str;   // dynamically allocated character array

public:
    // Default constructor - empty string
    Words() {
        str = new char[1];
        str[0] = '\0';
    }

    // Parameterized constructor - dynamically allocate and copy
    Words(const char* s) {
        str = new char[strlen(s) + 1];
        strcpy(str, s);
    }

    // join(): concatenates the strings of two objects into the calling object
    void join(const Words& a, const Words& b) {
        delete[] str; // release any memory this object currently holds
        str = new char[strlen(a.str) + strlen(b.str) + 2]; // +1 for space, +1 for '\0'
        strcpy(str, a.str);
        strcat(str, " ");
        strcat(str, b.str);
    }

    // Display the stored string
    void display() const {
        cout << str << endl;
    }

    // Destructor - release dynamically allocated memory
    ~Words() {
        delete[] str;
    }
};

int main() {
    Words obj1("Engineers are");
    Words obj2("Creators of logic");
    Words obj3; // will hold the joined result

    obj3.join(obj1, obj2);

    cout << "obj1: "; obj1.display();
    cout << "obj2: "; obj2.display();
    cout << "obj3 (joined): "; obj3.display();

    return 0;
}
