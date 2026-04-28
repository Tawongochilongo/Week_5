#include <iostream>
#include <limits>
using namespace std;

// Function to calculate area of a triangle
double areaTriangle(double base, double height) {
    return 0.5 * base * height;
}

// Function to calculate area of a rectangle
double areaRectangle(double length, double width) {
    return length * width;
}

// Function to calculate area of a square
double areaSquare(double side) {
    return side * side;
}

int main() {
    int choice;
    bool running = true;

    while (running) {
        // Display menu
        cout << "\nSelect a shape to calculate the area:" << endl;
        cout << "1. Triangle" << endl;
        cout << "2. Rectangle" << endl;
        cout << "3. Square" << endl;
        cout << "4. Quit" << endl;
        cout << "Enter your choice (1-4): ";

        // Validate input
        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number between 1 and 4." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1: {
                double base, height;
                cout << "Enter base of the triangle: ";
                cin >> base;
                cout << "Enter height of the triangle: ";
                cin >> height;
                cout << "Area of triangle = " << areaTriangle(base, height) << endl;
                break;
            }
            case 2: {
                double length, width;
                cout << "Enter length of the rectangle: ";
                cin >> length;
                cout << "Enter width of the rectangle: ";
                cin >> width;
                cout << "Area of rectangle = " << areaRectangle(length, width) << endl;
                break;
            }
            case 3: {
                double side;
                cout << "Enter side of the square: ";
                cin >> side;
                cout << "Area of square = " << areaSquare(side) << endl;
                break;
            }
            case 4:
                cout << "Exiting program. Goodbye!" << endl;
                running = false;
                break;
            default:
                cout << "Invalid choice. Please enter a number between 1 and 4." << endl;
        }
    }

    return 0;
}
