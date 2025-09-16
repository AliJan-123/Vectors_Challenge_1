

#include <iostream>
#include <string>
#include <limits>
using namespace std;

const string DAYS[7] = {
    "Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"
};

const string MONTHS[12] = {
    "January","February","March","April","May","June",
    "July","August","September","October","November","December"
};

int readInt(const string& prompt) {
    int n;
    cout << prompt;
    while (!(cin >> n)) {
        cout << "Invalid input. Please enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    return n;
}

int main() {
    int choice = 0;


    do {
        cout << "\n=== Date Utilities ===\n";
        cout << "1. Get Day Name by Number (1-7)\n";
        cout << "2. Get Month Name by Number (1-12)\n";
        cout << "3. Quit\n";

        choice = readInt("Enter choice: ");

        switch (choice) {
            case 1: {
                int dayNum = readInt("Enter day number (1-7): ");
                if (dayNum >= 1 && dayNum <= 7) {
                    cout << "Day: " << DAYS[dayNum - 1] << "\n";
                } else {
                    cout << "Invalid Day\n";
                }
                break;
            }
            case 2: {
                int monthNum = readInt("Enter month number (1-12): ");
                if (monthNum >= 1 && monthNum <= 12) {
                    cout << "Month: " << MONTHS[monthNum - 1] << "\n";
                } else {
                    cout << "Invalid Month\n";
                }
                break;
            }
            case 3:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Try 1, 2, or 3.\n";
                break;
        }

        // clean up any leftover bad input just in case
        if (!cin.good()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

    } while (choice != 3);

    return 0;
}
