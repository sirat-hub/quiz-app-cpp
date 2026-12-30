#ifndef MATHSQUIZ_H
#define MATHSQUIZ_H
#include <iostream>
using namespace std;

#include "Category.h"  // Inheriting from Category class
#include "Score.h"     // Including Score class to update score

using namespace std;

class MathQuiz : public Category {
public:
    Score score; // Create a Score object to keep track of points

    // Function 1: Ask questions for Easy level
    void askEasyQuestion() {
        char MEasyQ1;
        cout << "1. What is the result of 2 + 3?" << endl;
        cout << "   A) 4\n   B) 5\n   C) 6\n   D) 7\nYour answer: ";
        cin >> MEasyQ1;
        if (MEasyQ1 == 'B' || MEasyQ1 == 'b') {
            score.addPoints('A');
        } else {
            cout << "Incorrect. The correct answer is B) 5.\n";
        }

        char MEasyQ2;
        cout << "\n2. What is the product of 5 × 6?" << endl;
        cout << "   A) 10\n   B) 20\n   C) 30\n   D) 35\nYour answer: ";
        cin >> MEasyQ2;
        if (MEasyQ2 == 'C' || MEasyQ2 == 'c') {
            score.addPoints('A');
        } else {
            cout << "Incorrect. The correct answer is C) 30.\n";
        }

        char MEasyQ3;
        cout << "\n3. What is 8 ÷ 2?" << endl;
        cout << "   A) 2\n   B) 4\n   C) 6\n   D) 8\nYour answer: ";
        cin >> MEasyQ3;
        if (MEasyQ3 == 'B' || MEasyQ3 == 'b') {
            score.addPoints('A');
        } else {
            cout << "Incorrect. The correct answer is B) 4.\n";
        }

        char MEasyQ4;
        cout << "\n4. What is the sum of 9 + 6?" << endl;
        cout << "   A) 12\n   B) 14\n   C) 15\n   D) 16\nYour answer: ";
        cin >> MEasyQ4;
        if (MEasyQ4 == 'C' || MEasyQ4 == 'c') {
            score.addPoints('A');
        } else {
            cout << "Incorrect. The correct answer is C) 15.\n";
        }

        char MEasyQ5;
        cout << "\n5. What is 10 - 4?" << endl;
        cout << "   A) 6\n   B) 4\n   C) 8\n   D) 7\nYour answer: ";
        cin >> MEasyQ5;
        if (MEasyQ5 == 'A' || MEasyQ5 == 'a') {
            score.addPoints('A');
        } else {
            cout << "Incorrect. The correct answer is A) 6.\n";
        }

        // Display the score for this level
        score.displayScore();
        //feedback
        score.displayFeedback();
        
        // Ask if the user wants to move to the next level
       // Ask if the user wants to move to the next level
        char proceed;
        cout << "\nDo you want to go to the Medium level? (Y/N): ";
        cin >> proceed;

        if (proceed == 'Y' || proceed == 'y') {
            askMediumQuestion(); // Proceed to the next level
        } else if (proceed == 'N' || proceed == 'n') {
            cout << "\nThank you for playing! Exiting the quiz.\n";
            exit(0); // Exit the program
        } else {
            cout << "\nInvalid input. Exiting the quiz.\n";
            exit(0); // Exit the program for invalid input
        }
    }


    // Function 2: Ask questions for Medium level
    void askMediumQuestion() {
        char MMedQ1;
        cout << "\n1. Solve for x: 2x + 5 = 15." << endl;
        cout << "    A) 5\n    B) 7\n    C) 8\n    D) 10\nYour answer: ";
        cin >> MMedQ1;
        if (MMedQ1 == 'A' || MMedQ1 == 'a') {
            score.addPoints('B');
        } else {
            cout << "Incorrect. The correct answer is A) 5.\n";
        }

        char MMedQ2;
        cout << "\n2. What is the value of 4! (4 factorial)?" << endl;
        cout << "    A) 8\n    B) 12\n    C) 16\n    D) 24\nYour answer: ";
        cin >> MMedQ2;
        if (MMedQ2 == 'D' || MMedQ2 == 'd') {
            score.addPoints('B');
        } else {
            cout << "Incorrect. The correct answer is D) 24.\n";
        }

        char MMedQ3;
        cout << "\n3. Solve for x: 3x - 7 = 14." << endl;
        cout << "    A) 4\n    B) 5\n    C) 7\n    D) 6\nYour answer: ";
        cin >> MMedQ3;
        if (MMedQ3 == 'C' || MMedQ3 == 'c') {
            score.addPoints('B');
        } else {
            cout << "Incorrect. The correct answer is C) 7.\n";
        }

        char MMedQ4;
        cout << "\n4. What is 15 ÷ 3?" << endl;
        cout << "    A) 5\n    B) 6\n    C) 7\n    D) 4\nYour answer: ";
        cin >> MMedQ4;
        if (MMedQ4 == 'A' || MMedQ4 == 'a') {
            score.addPoints('B');
        } else {
            cout << "Incorrect. The correct answer is A) 5.\n";
        }

        char MMedQ5;
        cout << "\n5. What is 12 + 8?" << endl;
        cout << "    A) 18\n    B) 20\n    C) 22\n    D) 23\nYour answer: ";
        cin >> MMedQ5;
        if (MMedQ5 == 'B' || MMedQ5 == 'b') {
            score.addPoints('B');
        } else {
            cout << "Incorrect. The correct answer is B) 20.\n";
        }

        // Display the score for this level
        score.displayScore();
        //feedbacck
        score.displayFeedback();
        
        // Ask if the user wants to move to the next level
       // Ask if the user wants to move to the next level
        char proceed;
        cout << "\nDo you want to go to the Medium level? (Y/N): ";
        cin >> proceed;

        if (proceed == 'Y' || proceed == 'y') {
            askMediumQuestion(); // Proceed to the next level
        } else if (proceed == 'N' || proceed == 'n') {
            cout << "\nThank you for playing! Exiting the quiz.\n";
            exit(0); // Exit the program
        } else {
            cout << "\nInvalid input. Exiting the quiz.\n";
            exit(0); // Exit the program for invalid input
        }
    }


    // Function 3: Ask questions for Hard level
    void askHardQuestion() {
        char MHardQ1;
        cout << "\n1. Solve for x: 3x^2 - 12 = 0." << endl;
        cout << "    A) 2\n    B) 4\n    C) -2\n    D) -4\nYour answer: ";
        cin >> MHardQ1;
        if (MHardQ1 == 'A' || MHardQ1 == 'a') {
            score.addPoints('C');
        } else {
            cout << "Incorrect. The correct answer is A) 2.\n";
        }

        char MHardQ2;
        cout << "\n2. What is the integral of 5x^2?" << endl;
        cout << "    A) 5x^3 + C\n    B) x^3 + C\n    C) 5x^2 + C\n    D) 5x + C\nYour answer: ";
        cin >> MHardQ2;
        if (MHardQ2 == 'A' || MHardQ2 == 'a') {
            score.addPoints('C');
        } else {
            cout << "Incorrect. The correct answer is A) 5x^3 + C.\n";
        }

        char MHardQ3;
        cout << "\n3. Solve for x: 2x^2 + 5x - 3 = 0." << endl;
        cout << "    A) -1\n    B) 1\n    C) 2\n    D) -2\nYour answer: ";
        cin >> MHardQ3;
        if (MHardQ3 == 'B' || MHardQ3 == 'b') {
            score.addPoints('C');
        } else {
            cout << "Incorrect. The correct answer is B) 1.\n";
        }

        char MHardQ4;
        cout << "\n4. What is the derivative of x^3?" << endl;
        cout << "    A) 3x^2\n    B) x^2\n    C) 3x\n    D) x^3\nYour answer: ";
        cin >> MHardQ4;
        if (MHardQ4 == 'A' || MHardQ4 == 'a') {
            score.addPoints('C');
        } else {
            cout << "Incorrect. The correct answer is A) 3x^2.\n";
        }

        char MHardQ5;
        cout << "\n5. What is the result of the integral of 1/x?" << endl;
        cout << "    A) ln(x) + C\n    B) x + C\n    C) e^x + C\n    D) x^2 + C\nYour answer: ";
        cin >> MHardQ5;
        if (MHardQ5 == 'A' || MHardQ5 == 'a') {
            score.addPoints('C');
        } else {
            cout << "Incorrect. The correct answer is A) ln(x) + C.\n";
        }

        // Display the score for this level
        score.displayScore();
        score.displayFeedback();
    
    // Ask if the user wants to move to the next level
        char proceed;
        cout << "\nDo you want to go to the Medium level? (Y/N): ";
        cin >> proceed;

        if (proceed == 'Y' || proceed == 'y') {
            askMediumQuestion(); // Proceed to the next level
        } else if (proceed == 'N' || proceed == 'n') {
            cout << "\nThank you for playing! Exiting the quiz.\n";
            exit(0); // Exit the program
        } else {
            cout << "\nInvalid input. Exiting the quiz.\n";
            exit(0); // Exit the program for invalid input
        }
    }

};

#endif // MATHSQUIZ_H
