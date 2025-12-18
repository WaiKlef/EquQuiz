#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <algorithm>
#include "Quiz.h"

using namespace std;

/*
  EduQuiz Application
  Author: Gabriel Holland
  Description:
  Main entry point that starts the EduQuiz program.
  Loads questions, starts quiz, and handles retry logic.
*/

int main() {
    Quiz quiz;
    quiz.loadQuestionsFromFile("questions.txt");

    if (quiz.getQuestionCount() == 0) {
        cout << "No questions available. Please check your file.\n";
        return 0;
    }

    quiz.setPassingPercentage();
    bool passed = false;

    // Repeat until user meets passing percentage
    while (!passed) {
        quiz.shuffleQuestions();
        quiz.startQuiz();
        passed = quiz.evaluateResults();

        if (!passed) {
            cout << "\nYou did not reach the passing percentage. Retaking quiz...\n\n";
        }
    }

    cout << "\nCongratulations! You reached your goal!\n";
    return 0;
}