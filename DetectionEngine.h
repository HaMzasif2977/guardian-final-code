#pragma once
#ifndef DETECTIONENGINE_H
#define DETECTIONENGINE_H
#include <string>
using namespace std;

class Submission;
class AnalysisReport;

class DetectionEngine {
protected:
    string engineName;
    bool isActive;

public:
    DetectionEngine(string name);
    virtual ~DetectionEngine();

    // Pure Virtual Functions (Polymorphism)
    virtual AnalysisReport analyze(Submission& sub) = 0;

    // File Handling (Polymorphic Serialization)
    virtual string serialize() const = 0;
    virtual void deserialize(const string& data) = 0;

    string getName() const;
};
#endif