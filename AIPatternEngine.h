#pragma once
#ifndef AIPATTERNENGINE_H
#define AIPATTERNENGINE_H
#include "DetectionEngine.h"
#include "Submission.h"
#include "AnalysisReport.h"
#include <string>

class AIPatternEngine : public DetectionEngine {
private:
    string aiWords[5];

public:
    AIPatternEngine();
    AnalysisReport analyze(Submission& sub) override;
    string serialize() const override;
    void deserialize(const string& data) override;
};
#endif