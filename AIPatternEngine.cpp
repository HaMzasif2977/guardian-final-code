#include "AIPatternEngine.h"

AIPatternEngine::AIPatternEngine() : DetectionEngine("AIPattern") {
    aiWords[0] = "delve"; aiWords[1] = "testament";
    aiWords[2] = "crucial"; aiWords[3] = "landscape";
    aiWords[4] = "underscore";
}

AnalysisReport AIPatternEngine::analyze(Submission& sub) {
    AnalysisReport report;
    report.submissionID = sub.submissionID;
    report.score = 0;

    for (int i = 0; i < 5; i++) {
        if (sub.content.find(aiWords[i]) != string::npos) {
            report.score += 20;
        }
    }

    if (report.score > 60) report.verdict = "AI Generated";
    else if (report.score > 20) report.verdict = "Suspicious";
    else report.verdict = "Human Written";

    return report;
}

string AIPatternEngine::serialize() const { return "AI|1"; }
void AIPatternEngine::deserialize(const string& data) {}