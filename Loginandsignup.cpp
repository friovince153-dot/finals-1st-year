#include <fstream>
#include <iostream>
#include <"Loginandsignup.h">
using namespace std;

vector<User> users;

void registerUser()
{
    string username, password;

    cout << "Enter username: ";
    cin >> username;

    // check if username exists
    for (auto &u : users)
    {
        if (u.username == username)
        {
            cout << "Username already exists!\n";
            return;
        }
    }

    cout << "Enter password: ";
    cin >> password;

    users.push_back({username, password});
    saveUsers();

    cout << "Registration successful!\n";
}

bool loginUser()
{
    string username, password;

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    for (auto &u : users)
    {
        if (u.username == username && u.password == password)
        {
            cout << "Login successful!\n";
            return true;
        }
    }

    cout << "Invalid username or password.\n";
    return false;
}