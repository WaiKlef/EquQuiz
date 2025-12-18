#ifndef QUIZ_H
#define QUIZ_H

#include "Question.h"
#include <vector>
using namespace std;

/*
  Quiz Class
  Handles the entire quiz process, including loading questions, scoring,
  randomization, and evaluation.
*/
class Quiz {
private:
    vector<Question> questions;
    int score;
    double passingPercentage;

public:
    Quiz();
    void loadQuestionsFromFile(const string& filename);
    void shuffleQuestions();
    void startQuiz();
    bool evaluateResults();
    void setPassingPercentage();
    int getQuestionCount() const;
};

#endif