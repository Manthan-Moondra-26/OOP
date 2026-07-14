// Procedural Programming

#include <iostream>
using namespace std;

int main()
{
    int choice;
    float radius, length, breadth, base, height;

    cout << "===== AREA CALCULATOR =====" << endl;
    cout << "1. Circle" << endl;
    cout << "2. Rectangle" << endl;
    cout << "3. Triangle" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cout << "Enter radius: ";
            cin >> radius;
            cout << "Area = " << 3.14 * radius * radius;
            break;

        case 2:
            cout << "Enter length and breadth: ";
            cin >> length >> breadth;
            cout << "Area = " << length * breadth;
            break;

        case 3:
            cout << "Enter base and height: ";
            cin >> base >> height;
            cout << "Area = " << 0.5 * base * height;
            break;

        default:
            cout << "Invalid Choice";
    }

    return 0;
}

// Object oriented Programming

#include <iostream>
using namespace std;

class Area
{
public:

    void circle()
    {
        float r;
        cout << "Enter Radius: ";
        cin >> r;
        cout << "Area = " << 3.14 * r * r << endl;
    }

    void rectangle()
    {
        float l, b;
        cout << "Enter Length and Breadth: ";
        cin >> l >> b;
        cout << "Area = " << l * b << endl;
    }

    void triangle()
    {
        float base, height;
        cout << "Enter Base and Height: ";
        cin >> base >> height;
        cout << "Area = " << 0.5 * base * height << endl;
    }
};

int main()
{
    Area obj;
    int choice;

    cout << "===== AREA CALCULATOR =====" << endl;
    cout << "1. Circle" << endl;
    cout << "2. Rectangle" << endl;
    cout << "3. Triangle" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            obj.circle();
            break;

        case 2:
            obj.rectangle();
            break;

        case 3:
            obj.triangle();
            break;

        default:
            cout << "Invalid Choice";
    }

    return 0;
}
