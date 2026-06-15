#include "AnalysisReport.h"
#include <cstdlib>

AnalysisReport::AnalysisReport() : score(0), verdict("Clean") {}

string AnalysisReport::toString() const {
    return submissionID + "|" + verdict + "|" + to_string(score);
}

void AnalysisReport::fromString(const string& data) {
    int p1 = data.find('|');
    int p2 = data.find('|', p1 + 1);
    if (p1 != string::npos && p2 != string::npos) {
        submissionID = data.substr(0, p1);
        verdict = data.substr(p1 + 1, p2 - p1 - 1);
        score = atof(data.substr(p2 + 1).c_str());
    }
}