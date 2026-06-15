#pragma once
#ifndef ANALYSISREPORT_H
#define ANALYSISREPORT_H
#include <string>
using namespace std;

class AnalysisReport {
public:
    string submissionID;
    string verdict;
    double score;

    AnalysisReport();
    string toString() const;
    void fromString(const string& data);
};
#endif