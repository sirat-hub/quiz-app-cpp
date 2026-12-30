#ifndef GKQUIZ_H
#define GKQUIZ_H
#include <iostream>
using namespace std;

#include "Category.h"  // Inheriting from Category class
#include "Score.h"     // Including Score class to update score

using namespace std;

class GKQuiz : public Category {
public:
    Score score; // Create a Score object to keep track of points

    // Function 1: Ask questions for Easy level
    void askEasyQuestion() {
        char GEasyQ1;
        cout << "1. Who is known as the Father of India?" << endl;
        cout << "   A) Jawaharlal Nehru\n   B) Mahatma Gandhi\n   C) Subhas Chandra Bose\n   D) Sardar Patel\nYour answer: ";
        cin >> GEasyQ1;
        if (GEasyQ1 == 'B' || GEasyQ1 == 'b') {
            score.addPoints('A');
        } else {
            cout << "Incorrect. The correct answer is B) Mahatma Gandhi.\n";
        }

        char GEasyQ2;
        cout << "\n2. Which planet is known as the Red Planet?" << endl;
        cout << "   A) Earth\n   B) Mars\n   C) Venus\n   D) Jupiter\nYour answer: ";
        cin >> GEasyQ2;
        if (GEasyQ2 == 'B' || GEasyQ2 == 'b') {
            score.addPoints('A');
        } else {
            cout << "Incorrect. The correct answer is B) Mars.\n";
        }

        char GEasyQ3;
        cout << "\n3. What is the capital of France?" << endl;
        cout << "   A) London\n   B) Paris\n   C) Rome\n   D) Berlin\nYour answer: ";
        cin >> GEasyQ3;
        if (GEasyQ3 == 'B' || GEasyQ3 == 'b') {
            score.addPoints('A');
        } else {
            cout << "Incorrect. The correct answer is B) Paris.\n";
        }

        char GEasyQ4;
        cout << "\n4. What is the largest ocean on Earth?" << endl;
        cout << "   A) Atlantic Ocean\n   B) Indian Ocean\n   C) Arctic Ocean\n   D) Pacific Ocean\nYour answer: ";
        cin >> GEasyQ4;
        if (GEasyQ4 == 'D' || GEasyQ4 == 'd') {
            score.addPoints('A');
        } else {
            cout << "Incorrect. The correct answer is D) Pacific Ocean.\n";
        }

        char GEasyQ5;
        cout << "\n5. Who invented the telephone?" << endl;
        cout << "   A) Nikola Tesla\n   B) Albert Einstein\n   C) Thomas Edison\n   D) Alexander Graham Bell\nYour answer: ";
        cin >> GEasyQ5;
        if (GEasyQ5 == 'D' || GEasyQ5 == 'd') {
            score.addPoints('A');
        } else {
            cout << "Incorrect. The correct answer is D) Alexander Graham Bell.\n";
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


    // Function 2: Ask questions for Medium level
    void askMediumQuestion() {
        char GMedQ1;
        cout << "\n1. What is the capital of Japan?" << endl;
        cout << "    A) Seoul\n    B) Tokyo\n    C) Beijing\n    D) New Delhi\nYour answer: ";
        cin >> GMedQ1;
        if (GMedQ1 == 'B' || GMedQ1 == 'b') {
            score.addPoints('B');
        } else {
            cout << "Incorrect. The correct answer is B) Tokyo.\n";
        }

        char GMedQ2;
        cout << "\n2. Who wrote the play 'Romeo and Juliet'?" << endl;
        cout << "    A) Charles Dickens\n    B) William Shakespeare\n    C) Jane Austen\n    D) Mark Twain\nYour answer: ";
        cin >> GMedQ2;
        if (GMedQ2 == 'B' || GMedQ2 == 'b') {
            score.addPoints('B');
        } else {
            cout << "Incorrect. The correct answer is B) William Shakespeare.\n";
        }

        char GMedQ3;
        cout << "\n3. What is the largest country by area?" << endl;
        cout << "    A) United States\n    B) Canada\n    C) Russia\n    D) China\nYour answer: ";
        cin >> GMedQ3;
        if (GMedQ3 == 'C' || GMedQ3 == 'c') {
            score.addPoints('B');
        } else {
            cout << "Incorrect. The correct answer is C) Russia.\n";
        }

        char GMedQ4;
        cout << "\n4. Which element has the chemical symbol 'O'?" << endl;
        cout << "    A) Oxygen\n    B) Osmium\n    C) Ozone\n    D) Oganesson\nYour answer: ";
        cin >> GMedQ4;
        if (GMedQ4 == 'A' || GMedQ4 == 'a') {
            score.addPoints('B');
        } else {
            cout << "Incorrect. The correct answer is A) Oxygen.\n";
        }

        char GMedQ5;
        cout << "\n5. Who is the current President of the United States?" << endl;
        cout << "    A) Barack Obama\n    B) Joe Biden\n    C) Donald Trump\n    D) George Bush\nYour answer: ";
        cin >> GMedQ5;
        if (GMedQ5 == 'B' || GMedQ5 == 'b') {
            score.addPoints('B');
        } else {
            cout << "Incorrect. The correct answer is B) Joe Biden.\n";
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


    // Function 3: Ask questions for Hard level
    void askHardQuestion() {
        char GHardQ1;
        cout << "\n1. Who was the first woman to win a Nobel Prize?" << endl;
        cout << "    A) Marie Curie\n    B) Rosalind Franklin\n    C) Dorothy Crowfoot Hodgkin\n    D) Ada Lovelace\nYour answer: ";
        cin >> GHardQ1;
        if (GHardQ1 == 'A' || GHardQ1 == 'a') {
            score.addPoints('C');
        } else {
            cout << "Incorrect. The correct answer is A) Marie Curie.\n";
        }

        char GHardQ2;
        cout << "\n2. What is the longest river in the world?" << endl;
        cout << "    A) Nile\n    B) Amazon\n    C) Yangtze\n    D) Mississippi\nYour answer: ";
        cin >> GHardQ2;
        if (GHardQ2 == 'A' || GHardQ2 == 'a') {
            score.addPoints('C');
        } else {
            cout << "Incorrect. The correct answer is A) Nile.\n";
        }

        char GHardQ3;
        cout << "\n3. Which country has the most islands?" << endl;
        cout << "    A) Sweden\n    B) Finland\n    C) Canada\n    D) Indonesia\nYour answer: ";
        cin >> GHardQ3;
        if (GHardQ3 == 'A' || GHardQ3 == 'a') {
            score.addPoints('C');
        } else {
            cout << "Incorrect. The correct answer is A) Sweden.\n";
        }

        char GHardQ4;
        cout << "\n4. What is the currency of Japan?" << endl;
        cout << "    A) Yen\n    B) Won\n    C) Peso\n    D) Ringgit\nYour answer: ";
        cin >> GHardQ4;
        if (GHardQ4 == 'A' || GHardQ4 == 'a') {
            score.addPoints('C');
        } else {
            cout << "Incorrect. The correct answer is A) Yen.\n";
        }

        char GHardQ5;
        cout << "\n5. Who is credited with the discovery of America?" << endl;
        cout << "    A) Christopher Columbus\n    B) Ferdinand Magellan\n    C) Vasco da Gama\n    D) Marco Polo\nYour answer: ";
        cin >> GHardQ5;
        if (GHardQ5 == 'A' || GHardQ5 == 'a') {
            score.addPoints('C');
        } else {
            cout << "Incorrect. The correct answer is A) Christopher Columbus.\n";
        }

        // Display the score for this level
        score.displayScore();
        //feedback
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

#endif // GKQUIZ_H
