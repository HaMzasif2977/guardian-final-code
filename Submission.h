#pragma once
#ifndef SUBMISSION_H
#define SUBMISSION_H
#include <string>
using namespace std;

class Submission {
public:
    string submissionID;
    string studentID;
    string content;

    Submission();
    Submission(string subID, string stuID, string text);

    string toString() const;
    void fromString(const string& data);
};
#endif