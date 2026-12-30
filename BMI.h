#ifndef BMI_H
#define BMI_H

#include "Category.h"  // Including the Category class to inherit from
#include <iostream>
#include <cmath>
 // For mathematical calculations

using namespace std;

class BMI : public Category {
private:
    double weight, height;  // Member variables for weight and height

public:
    // Default constructor
    BMI() : weight(0), height(0) {}

    // Parameterized constructor
    BMI(double weight, double height) {
        this->weight = weight;
        this->height = height;
    }

    // Function to calculate BMI
    double calculateBMI() const {
        return (weight * 703) / pow(height, 2);  // BMI formula (weight in pounds, height in inches)
    }

    // Function to categorize the BMI value
    void categorizeBMI() const {
        double BMI_value = calculateBMI();

        if (BMI_value >= 18.5 && BMI_value <= 25) {
            cout << "Your BMI is normal!" << endl;
        } else if (BMI_value < 18.5) {
            cout << "You are underweight!" << endl;
        } else {
            cout << "You are overweight!" << endl;
        }

        cout << "Your BMI is: " << BMI_value << endl;
    }

    // Function to get user input for weight and height
    void getUserInput() {
        cout << "-------------BMI CALCULATOR------------" << endl;
        cout << "Enter your weight in pounds: ";
        cin >> weight;
        cout << "Enter your height in inches: ";
        cin >> height;

        // Calculate and categorize BMI
        categorizeBMI();
    }
};

#endif
