#include <iostream>
#include <string>
using namespace std;

int main() {
    // Declare and initialize the array of strings
    string subscriptions[] = {"B123", "C234", "A345", "C15", "B177", "G3003", "C235", "B179"};

    // Get the size of the array
    int size = sizeof(subscriptions) / sizeof(subscriptions[0]);

    // Iterate through each element
    for (int i = 0; i < size; i++) {
        // Check if the first character is 'B'
        if (subscriptions[i][0] == 'B') {
            cout << subscriptions[i] << endl;
        }
    }

    return 0;
}
