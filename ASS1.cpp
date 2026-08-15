#include <iostream>
using namespace std;

class Number
{
    int data;

public:
    Number(int d)
    {
        data = d;
    }

    Number operator+(const Number &num)
    {
        return Number(data + num.data);
    }

    void display()
    {
        cout << "Value = " << data << endl;
    }
};

int main()
{
    Number firstNum(25), secondNum(35);

    Number total = firstNum + secondNum;

    cout << "First Number : ";
    firstNum.display();

    cout << "Second Number : ";
    secondNum.display();

    cout << "Sum : ";
    total.display();

    return 0;
}