#ifndef FUN_H
#define FUN_H

#include "Category.h"
#include <iostream>
using namespace std;

class Fun : public Category {
public:
    // Constructor
    Fun() {
        // Optional: explicitly call parent constructor if needed
        // Category();
    }

    // Function to display fun activities
    void displayFunActivities() {
        cout << "Select a fun activity:" << endl;
        cout << "A. Word Game" << endl;
        cout << "B. Math Tutor" << endl;
    }

    // Function to select a fun activity
    char selectFunActivity() {
        char funCategory;
        cin >> funCategory;

        // Validate input to ensure it's A or B
        while (funCategory != 'A' && funCategory != 'a' && funCategory != 'B' && funCategory != 'b') {
            cout << "Invalid selection! Please select A or B." << endl;
            cin >> funCategory;  // Re-prompt for input
        }

        return funCategory;
    }
};

#endif
