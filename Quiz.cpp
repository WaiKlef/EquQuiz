#include "Quiz.h"
#include <iostream>
#include <fstream>
#include <algorithm>
#include <cstdlib>
using namespace std;

Quiz::Quiz() : score(0), passingPercentage(0.0) {}

void Quiz::loadQuestionsFromFile(const string& filename) {
    ifstream inFile(filename);
    if (!inFile) {
        cout << "Error opening file.\n";
        return;
    }

    string q, a, b, c, d;
    char correct;
    while (getline(inFile, q)) {
        getline(inFile, a);
        getline(inFile, b);
        getline(inFile, c);
        getline(inFile, d);
        inFile >> correct;
        inFile.ignore();
        questions.push_back(Question(q, a, b, c, d, correct));
    }
    inFile.close();
}

#include <random> // Add this include at the top with your other includes

void Quiz::shuffleQuestions() {
    random_device rd;  // Get a random seed from the OS
    mt19937 g(rd());   // Mersenne Twister random number engine
    shuffle(questions.begin(), questions.end(), g); // Modern shuffle
}


void Quiz::setPassingPercentage() {
    cout << "Enter the percentage required to pass (e.g., 80): ";
    while (!(cin >> passingPercentage) || passingPercentage < 0 || passingPercentage > 100) {
        cout << "Invalid input. Enter a value between 0 and 100: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }
}

void Quiz::startQuiz() {
    score = 0;
    char answer;
    for (size_t i = 0; i < questions.size(); i++) {
        cout << "\nQuestion " << i + 1 << ":\n";
        questions[i].displayQuestion();

        cout << "Your answer: ";
        cin >> answer;
        while (!isalpha(answer)) {
            cout << "Invalid input. Enter A, B, C, or D: ";
            cin.clear();
            cin.ignore(10000, '\n');
            cin >> answer;
        }

        if (questions[i].checkAnswer(answer)) {
            cout << "Correct!\n";
            score++;
        } else {
            cout << "Incorrect.\n";
        }
    }
}

bool Quiz::evaluateResults() {
    double percent = (static_cast<double>(score) / questions.size()) * 100;
    cout << "\nYour Score: " << percent << "%\n";
    return percent >= passingPercentage;
}

int Quiz::getQuestionCount() const {
    return questions.size();
}
