#include "TextSimilarityEngine.h"

TextSimilarityEngine::TextSimilarityEngine()
    : DetectionEngine("TextSimilarity"), refCount(0) {
}

void TextSimilarityEngine::addReference(string text) {
    if (refCount < 50) references[refCount++] = text;
}

AnalysisReport TextSimilarityEngine::analyze(Submission& sub) {
    AnalysisReport report;
    report.submissionID = sub.submissionID;
    report.score = 0;

    for (int i = 0; i < refCount; i++) {
        if (sub.content.find(references[i]) != string::npos) {
            report.score += 50;
        }
    }

    if (report.score > 80) report.verdict = "Plagiarized";
    else if (report.score > 40) report.verdict = "Suspicious";
    else report.verdict = "Clean";

    return report;
}

string TextSimilarityEngine::serialize() const { return "TEXT|1"; }
void TextSimilarityEngine::deserialize(const string& data) {}