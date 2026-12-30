#ifndef CATEGORY_H
#define CATEGORY_H

#include <iostream>
#include <string>
using namespace std;

class Category {
private:
    string storedUsername; // Store registered username
    string storedPassword; // Store registered password
    bool isRegistered;     // Track if a user has signed up

public:
    // Constructor to initialize variables
    Category() : storedUsername(""), storedPassword(""), isRegistered(false) {}

    // Function: Sign-Up
    void signUp() {
        cout << "Sign-Up for the Quiz App\n";
        cout << "Enter your username (no spaces): ";
        cin >> storedUsername; // Read single-word username
        cout << "Enter your password (no spaces): ";
        cin >> storedPassword; // Read single-word password
        isRegistered = true; // Mark as registered
        cout << "Sign-Up successful! You can now log in.\n";
    }
bool login() {
    if (!isRegistered) {
        cout << "No user registered. Please sign up first.\n";
        return false;
    }

    string enteredUsername, enteredPassword;
    int attempts = 3;  // Number of allowed login attempts

    while (attempts > 0) {
        cout << "Login to the Quiz App\n";
        cout << "Enter your username: ";
        cin >> enteredUsername;  // Read single-word username
        cout << "Enter your password: ";
        cin >> enteredPassword;  // Read single-word password

        try {
            cout << "Comparing entered credentials..." << endl;  // Debugging line
            if (enteredUsername == storedUsername && enteredPassword == storedPassword) {
                cout << "Login successful! Welcome to the Quiz App, " << storedUsername << "!\n";
                return true;
            } else {
                attempts--;  // Decrement attempts
                cout << "Credentials mismatch. Attempts left: " << attempts << endl;  // Inform the user
                throw "Invalid username or password. Please try again.";  // Throwing a string message
            }
        } catch (const char* e) {  // Catching the exception as a const char* type
            cout << "Caught exception: " << e << endl;  // Print the error message
            if (attempts == 0) {
                cout << "No attempts left. Exiting login process.\n";
                return false;
            }
        }
    }

    return false;  // Return false if login fails after all attempts
}


    // Function: Display Categories
    void displayCategories() {
        cout << "Select the category of quiz:\n"
             << "A. BMI Calculator\n"
             << "B. Math Quiz\n"
             << "C. General Knowledge Quiz\n"
             << "D. FUN QUIZ \n";
    }

    // Function: Select Category
    char selectCategory() {
        char category;
        cin >> category;
        return category;
    }

    // Function: Handle Category Selection
    void handleCategorySelection(char categoryChoice) {
        switch (categoryChoice) {
            case 'A':
            case 'a':
                cout << "You selected BMI Calculator." << endl;
                break;
            case 'B':
            case 'b':
                cout << "You selected Math Quiz." << endl;
                break;
            case 'C':
            case 'c':
                cout << "You selected General Knowledge Quiz." << endl;
                break;
            case 'D':
            case 'd':
                cout << "You selected FUN QUIZ." << endl;
                break;
            default:
                cout << "Invalid category selected!" << endl;
        }
    }
};

//////////////////////////;;;;;;;;;;;;;;;;;;;;;;;;;;;;;

#endif
