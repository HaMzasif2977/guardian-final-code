#pragma once
#ifndef TEXTSIMILARITYENGINE_H
#define TEXTSIMILARITYENGINE_H
#include "DetectionEngine.h"
#include "Submission.h"
#include "AnalysisReport.h"
#include <string>

class TextSimilarityEngine : public DetectionEngine {
private:
    string references[50];
    int refCount;

public:
    TextSimilarityEngine();
    void addReference(string text);
    AnalysisReport analyze(Submission& sub) override;
    string serialize() const override;
    void deserialize(const string& data) override;
};
#endif