#ifndef QUESTION_H
#define QUESTION_H

#include <string>
using namespace std;

/*
  Question Class
  Represents a single quiz question with text, options, and a correct answer.
*/
class Question {
private:
    string text;
    string options[4];
    char correctAnswer;

public:
    Question();
    Question(string q, string a, string b, string c, string d, char correct);

    void displayQuestion();
    bool checkAnswer(char answer);
};

#endif