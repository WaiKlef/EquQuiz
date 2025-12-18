#include "Question.h"
#include <iostream>
using namespace std;

Question::Question() {}

Question::Question(string q, string a, string b, string c, string d, char correct) {
    text = q;
    options[0] = a;
    options[1] = b;
    options[2] = c;
    options[3] = d;
    correctAnswer = toupper(correct);
}

void Question::displayQuestion() {
    cout << text << endl;
    char labels[4] = {'A', 'B', 'C', 'D'};
    for (int i = 0; i < 4; i++) {
        cout << labels[i] << ") " << options[i] << endl;
    }
}

bool Question::checkAnswer(char answer) {
    return toupper(answer) == correctAnswer;
}