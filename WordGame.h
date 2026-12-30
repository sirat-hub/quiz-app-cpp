#ifndef WORDGAME_H
#define WORDGAME_H
#include <iostream>
#include <string>
#include "Fun.h"
using namespace std;

class WordGame:public Fun {
public:
    void play() {
        string name, city, college, profession, animal, pet;
        int age;

        // Collect user inputs
        cout << "Enter your name: ";
        cin >> name;  // Single-word input only

       cout << "Enter your age (positive number only): ";
        cin >> age;

        // Validate input for age
        if (age <= 0) {
            cout << "Invalid age! Age must be a positive number." << endl;
			            
        }
          

        cout << "Enter the name of a city: ";
        cin >> city;  // Single-word input only

        cout << "Enter the name of a college: ";
        cin >> college;  // Single-word input only

        cout << "Enter your profession: ";
        cin >> profession;  // Single-word input only

        cout << "Enter a type of animal: ";
        cin >> animal;  // Single-word input only

        cout << "Enter your pet's name: ";
        cin >> pet;  // Single-word input only

        // Display the generated story
        cout << "\nHere is your story:\n";
        cout << "There once was a person named " << name << " who lived in " << city << ". ";
        cout << "At the age of " << age << ", " << name << " went to college at " << college << ". ";
        cout << name << " graduated and went to work as a " << profession << ". ";
        cout << "Then, " << name << " adopted an " << animal << " named " << pet << ". ";
        cout << "They both lived happily ever after!" << endl;
    }
};

#endif
