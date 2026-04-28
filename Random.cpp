#include <iostream>
#include <cstdlib>   // For rand() and srand()
#include <ctime>     // For time()

using namespace std;

int main() {
    // Seed the random number generator with the current time
    srand(static_cast<unsigned int>(time(0)));

    // Generate a random integer between 0 and 11
    int daysUntilExpiration = rand() % 12;

    cout << "Days until expiration: " << daysUntilExpiration << endl;

    // Separate if and if-else statements for conditions
    if (daysUntilExpiration == 0) {
        cout << "Your subscription has expired." << endl;
    }
    else if (daysUntilExpiration == 1) {
        cout << "Your subscription expires within a day!" << endl;
        cout << "Renew now and save 20%!" << endl;
    }
    else if (daysUntilExpiration <= 5) {
        cout << "Your subscription expires in " << daysUntilExpiration << " days." << endl;
        cout << "Renew now and save 10%!" << endl;
    }
    else if (daysUntilExpiration <= 10) {
        cout << "Your subscription will expire soon. Renew now!" << endl;
    }
    else {
        cout << "You have an active subscription." << endl;
    }

    return 0;
}
