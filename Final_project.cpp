// main.cpp contains the main function and menu for the library system
#include <limits>
#include <iostream>
#include <cstdlib> // for system()
#include "Library.h"
using namespace std;
// Basic UI
void showMenu()
{
    cout << "=====================================" << endl;
    cout << "|          LIBRARY SYSTEM           |" << endl;
    cout << "=====================================" << endl;
    cout << "| Please select an option:          |" << endl;
    cout << "|-----------------------------------|" << endl;
    cout << "| 1. Add Book                       |" << endl;
    cout << "| 2. View Books                     |" << endl;
    cout << "| 3. Borrow Book                    |" << endl;
    cout << "| 4. Return Book                    |" << endl;
    cout << "| 5. Search Book                    |" << endl;
    cout << "| 6. Save to File                   |" << endl;
    cout << "| 7. Load from File                 |" << endl;
    cout << "| 8. Exit                           |" << endl;
    cout << "=====================================" << endl;
    cout << "Enter choice: ";
}

// main function for the switch case menu and calling the functions from library.cpp
int main()
{
    loadFromFile();                                                // Load library data from file at startup
    cout << "Loaded " << library.size() << " books at startup.\n"; // loads the number of books loaded from the previous file at startup
    system("color 0A");                                            // green text on black

    int choice;
    do
    {
        showMenu();
        cin >> choice;

        // Clear input buffer if invalid input was entered
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice!\n";
            cout << "\nPress ENTER to continue...";
            cin.get();
            cout << "\033[2J\033[1;1H";
            continue;
        }

        switch (choice)
        {
        case 1:
            do
            {
                addBook();
                cout << "Repeat? (y/n): "; /*after each action, the user is prompted to repeat the action
                 or return to the main menu*/
                char ch;
                cin >> ch;
                if (ch == 'n' || ch == 'N')
                    break;
            } while (true);
            break;
        case 2:
            displayBooks();
            break;
        case 3:
            do
            {
                borrowBook();
                cout << "Repeat? (y/n): "; // same applies to each.
                char ch;
                cin >> ch;
                if (ch == 'n' || ch == 'N')
                    break;
            } while (true);
            break;
        case 4:
            do
            {
                returnBook();
                cout << "Repeat? (y/n): ";
                char ch;
                cin >> ch;
                if (ch == 'n' || ch == 'N')
                    break;
            } while (true);
            break;
        case 5:
            do
            {
                searchBook();
                cout << "Repeat? (y/n): ";
                char ch;
                cin >> ch;
                if (ch == 'n' || ch == 'N')
                    break;
            } while (true);
            break;
        case 6:
            do
            {
                saveToFile();
                cout << "Repeat? (y/n): ";
                char ch;
                cin >> ch;
                if (ch == 'n' || ch == 'N')
                    break;
            } while (true);
            break;
        case 7:
            do
            {
                loadFromFile();
                cout << "Repeat? (y/n): ";
                char ch;
                cin >> ch;
                if (ch == 'n' || ch == 'N')
                    break;
            } while (true);
            break;
        case 8:
            saveToFile(); // Save library data to file before exiting
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
        if (choice != 8)
        {
            cout << "\nPress ENTER to continue...";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin.get();
            cout << "\033[2J\033[1;1H"; // this resets the console screen (works on most terminals)
        } /* system("cls"); // for Windows, but using ANSI escape codes for better compatibility and because system("cls") is not recommended
           for security reasons */

    } while (choice != 8);
    return 0;
}