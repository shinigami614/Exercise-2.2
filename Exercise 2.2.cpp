//samuel daniel
//reg:BCS-03-0118/2025

#include <iostream>
using namespace std;

class Cylinder {
private:
    double radius;
    double height;
    const double PI = 3.14159;  // define our own value of p

public:
    // Constructor
    Cylinder(double r, double h) {
        radius = r;
        height = h;
    }

    // Function to calculate volume
    double volume() {
        return PI * radius * radius * height;
    }

    // Function to calculate surface area
    double surfaceArea() {
        return 2 * PI * radius * radius + 2 * PI * radius * height;
    }

    // Function to display results
    void display() {
        cout << "Radius: " << radius << endl;
        cout << "Height: " << height << endl;
        cout << "Volume: " << volume() << endl;
        cout << "Surface Area: " << surfaceArea() << endl;
    }
};

int main() {
    double r, h;

    cout << "Enter radius of the cylinder: ";
    cin >> r;
    cout << "Enter height of the cylinder: ";
    cin >> h;

    Cylinder cyl(r, h);  // Create object with input values
    cyl.display();

    return 0;
}

