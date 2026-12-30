#ifndef MATHTUTOR_H
#define MATHTUTOR_H

#include<iostream>
#include<ctime>
#include<cstdlib>
#include<limits>
#include "Fun.h"  // Include Fun class

using namespace std;

class MathTutor : public Fun {
public:
    void displayFunActivities() {
        cout << "Math Tutor Activity!" << endl;
    }

    char selectFunActivity() {
        return 'B';  // Example: math activity
    }

   void displayProblem() {
    srand(static_cast<unsigned int>(time(0)));  // Seed the random number generator
    int num1 = 100 + rand() % 900;  // Random number between 100 and 999
    int num2 = 100 + rand() % 900;  // Random number between 100 and 999
    int sum = num1 + num2;  // Calculate the sum

    cout << "Solve the following problem: " << endl;
    cout << "Press Enter to proceed after solving the problem." << endl;
    cout << num1 << endl;
    cout << "+" << num2 << endl;
    cout << "------" << endl;

    // Wait for the user to press Enter before allowing them to input their answer
    cin.get();  // Wait for a key press (like pressing Enter)

    // Prompt user for their answer
    int userAnswer;
    cout << "Your answer: ";
    cin >> userAnswer;  // Allow the user to input their answer

    // Display the correct solution
    cout << "Correct answer is: " << sum << endl;

    // Optionally, check if the user's answer is correct
    if (userAnswer == sum) {
        cout << "Well done! You got it right!" << endl;
    } else {
        cout << "Oops! The correct answer was: " << sum << endl;
    }
}

};

#endif
