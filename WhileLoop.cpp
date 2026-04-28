#include <iostream>
#include <limits>   // For numeric_limits
using namespace std;

int main() {
    int userInput;
    bool valid = false;

    // Keep looping until valid input is received
    while (!valid) {
        cout << "Please enter an integer value between 5 and 10: ";

        // Check if input is an integer
        if (cin >> userInput) {
            // Check if input is within range
            if (userInput >= 5 && userInput <= 10) {
                valid = true; // Exit loop
            } else {
                cout << "Invalid input. Value must be between 5 and 10." << endl;
            }
        } else {
            // Clear error state and ignore invalid input
            cout << "Invalid input. Please enter a valid integer." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }

    // After loop ends, input is valid
    cout << "Thank you! Your input value " << userInput << " has been accepted." << endl;

    return 0;
}
