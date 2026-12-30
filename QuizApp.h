#ifndef QUIZAPP_H
#define QUIZAPP_H

#include "MathTutor.h"
#include "Category.h"
#include "GKQuiz.h"
#include "MathQuiz.h"
#include "BMI.h"
#include "Fun.h"
#include "WordGame.h"
#include "Score.h"

#include <iostream>

using namespace std;

class QuizApp : public Category, public GKQuiz, public MathQuiz, public BMI, public Fun {
public:
    Score score;  // Instance of the Score class to manage quiz results

    
void run() {
    Category quizApp;

    // Sign-Up Process
    quizApp.signUp();

    // Login Process
    if (!quizApp.login()) {
        cout << "Login failed. Try again." << endl;
        return;  // Exit if login fails
    }

    // Main Quiz Logic
    quizApp.displayCategories();
    char category = quizApp.selectCategory();  // Correctly capture the selected category

    // Handle Category Selection
    switch (category) {
        case 'A': case 'a':
            runBMICalculator();  // Run BMI Calculator
            break;
        case 'B': case 'b':
            runMathQuiz();  // Run Math Quiz
            break;
        case 'C': case 'c':
            runGKQuiz();  // Run General Knowledge Quiz
            break;
        case 'D': case 'd':
            runFunQuiz();  // Run Other Fun Quiz
            break;
        default:
            cout << "Invalid category selected!" << endl;
    }
}

private:
    // Function to handle BMI calculation quiz
    void runBMICalculator() {
        BMI bmiCalculator;
        bmiCalculator.getUserInput();
    }

    // Function to handle GK quiz
   void runGKQuiz() {
    GKQuiz gkQuiz;
    char level;
    int questionsAnswered = 0;
    const int totalQuestions = 5; // Set number of questions to ask

    cout << "Select quiz difficulty level for GK quiz:\n";
    cout << "A. Easy\nB. Medium\nC. Hard\n";
    cin >> level;

    while (questionsAnswered < totalQuestions) {
        switch (level) {
            case 'A': case 'a':
                gkQuiz.askEasyQuestion();
                break;
            case 'B': case 'b':
                gkQuiz.askMediumQuestion();
                break;
            case 'C': case 'c':
                gkQuiz.askHardQuestion();
                break;
            default:
                cout << "Invalid level selected for GK quiz!" << endl;
                return;  // Exit if an invalid level is chosen
        }

        questionsAnswered++;  // Increment question count
        cout << "Question " << questionsAnswered << " solved!" << endl;
        cout << "Press Enter to continue to the next question." << endl;
        cin.get();  // Wait for the user to press Enter to move to the next question
    }

    score.displayScore();  // Show the total score
}


    // Function to handle Math quiz
    void runMathQuiz() {
    MathQuiz mathQuiz;
    char level;
    int questionsAnswered = 0;
    const int totalQuestions = 5; // Number of questions to ask

    cout << "Select quiz difficulty level for Math quiz:\n";
    cout << "A. Easy\nB. Medium\nC. Hard\n";
    cin >> level;

    while (questionsAnswered < totalQuestions) {
        switch (level) {
            case 'A': case 'a':
                mathQuiz.askEasyQuestion();
                break;
            case 'B': case 'b':
                mathQuiz.askMediumQuestion();
                break;
            case 'C': case 'c':
                mathQuiz.askHardQuestion();
                break;
            default:
                cout << "Invalid level selected for Math quiz!" << endl;
                return;  // Exit if an invalid level is chosen
        }

        questionsAnswered++;  // Increment question count
        cout << "Question " << questionsAnswered << " solved!" << endl;
        cout << "Press Enter to continue to the next question." << endl;
        cin.get();  // Wait for the user to press Enter to move to the next question
    }

    score.displayScore();  // Show the total score
}


    // Function to handle Fun Quiz options
    void runFunQuiz() {
        // Display Fun Quiz options
        cout << "Welcome to the Fun Quiz! Choose an activity:\n";
        cout << "1. Word Game\n";
        cout << "2. Math Tutor Program\n";
        cout << "Enter your choice (1 or 2): ";
        int choice;
        cin >> choice;

        // Handle chosen fun activity
        switch (choice) {
            case 1:
                runWordGame();  // Run Word Game
                break;
            case 2:
                runMathTutor();  // Run Math Tutor Program
                break;
            default:
                cout << "Invalid choice in Fun Quiz!" << endl;
        }
    }

    // Function to run the Word Game
    void runWordGame() {
        WordGame wordGame;
        wordGame.play();
    }

    // Function to run the Math Tutor program
    void runMathTutor() {
        MathTutor tutor;  // Create an instance of the MathTutor class
        tutor.displayProblem();  // Call the method to display and solve the problem
    }
};

#endif  // QUIZAPP_H
