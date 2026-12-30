#ifndef SCORE_H
#define SCORE_H
#include<iostream>
using namespace std;
class Score {
private:
    int points;

public:
    // Constructor to initialize the score
    Score() {
        points = 0;
    }

    // Function to add points
    void addPoints(char level) {
        if (level == 'A') {
            points += 1; // 5 points for correct answers in easy questions
        } else if (level == 'B') {
            points += 2; // 10 points for correct answers in medium questions
        } else if (level == 'C') {
            points += 15; // 15 points for hard level questions
        }
    
    }

    // Function to display the final score
    void displayScore() {
        cout << "Your final score is: " << points << " points.\n";
    }
    void displayFeedback() {
        if (points >= 10) {
            cout << "Excellent job! You aced the quiz with outstanding performance!\n";
        } else if (points >=4) {
            cout << "Good effort! You're doing well, keep practicing to improve further.\n";
        } else {
            cout << "Don't worry! Review the material and try again to achieve a better score.\n";
        }
    }
};

#endif // SCORE_H
