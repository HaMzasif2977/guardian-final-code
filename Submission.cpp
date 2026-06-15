#include "Submission.h"

Submission::Submission() {}
Submission::Submission(string subID, string stuID, string text)
    : submissionID(subID), studentID(stuID), content(text) {
}

string Submission::toString() const {
    return submissionID + "|" + studentID + "|" + content;
}

void Submission::fromString(const string& data) {
    int p1 = data.find('|');
    int p2 = data.find('|', p1 + 1);
    if (p1 != string::npos && p2 != string::npos) {
        submissionID = data.substr(0, p1);
        studentID = data.substr(p1 + 1, p2 - p1 - 1);
        content = data.substr(p2 + 1);
    }
}