// A simple contact manager program, created entirely without autocomplete/copilot.
#include <iostream> 
using namespace std;

int main() {
    //Creating a menu interface
    cout << "1. View Contacts";
    cout << "2. Add Contacts";
    cout << "3. Modify Contact";
    cout << "4. Delete Contact";

    int choice; cin >> choice;

    switch(choice) {
        case 1:
            cout << "";
            break;
        case 2:
            cout << "Add Name: ";
            cout << "Add Number: ";
            break;
        case 3:
            cout << "Which Contact? ";
            break;
        case 4:
            cout << "Which Contact?";
            break;

    }
}