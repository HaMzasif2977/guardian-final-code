#pragma once
#ifndef GUARDIANMANAGER_H
#define GUARDIANMANAGER_H
#include "TextSimilarityEngine.h"
#include "AIPatternEngine.h"
#include <fstream>
#include <iostream>

class GuardianManager {
private:
    Submission submissions[50];
    int subCount;

    AnalysisReport reports[50];
    int repCount;

    TextSimilarityEngine textEng;
    AIPatternEngine aiEng;

public:
    GuardianManager();
    ~GuardianManager();

    void addReference();
    void submitWork();
    void runAnalysis();
    void viewReports();

    void saveData();
    void loadData();
};
#endif