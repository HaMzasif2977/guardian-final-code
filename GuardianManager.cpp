#include "GuardianManager.h"

GuardianManager::GuardianManager() : subCount(0), repCount(0) {
    loadData();
}

GuardianManager::~GuardianManager() {
    saveData();
}

void GuardianManager::addReference() {
    string text;
    cout << "Enter Reference Text: ";
    cin.ignore();
    getline(cin, text);
    textEng.addReference(text);
    cout << "Reference Added.\n";
}

void GuardianManager::submitWork() {
    string subID, stuID, text;
    cout << "Enter Submission ID: "; cin >> subID;
    cout << "Enter Student ID: "; cin >> stuID;
    cout << "Enter Content: ";
    cin.ignore();
    getline(cin, text);

    if (subCount < 50) {
        submissions[subCount] = Submission(subID, stuID, text);
        subCount++;
        cout << "Submission Saved.\n";
    }
}

void GuardianManager::runAnalysis() {
    repCount = 0;
    cout << "\n--- Analyzing ---\n";
    for (int i = 0; i < subCount; i++) {
        AnalysisReport r1 = textEng.analyze(submissions[i]);
        AnalysisReport r2 = aiEng.analyze(submissions[i]);

        reports[repCount].submissionID = submissions[i].submissionID;
        reports[repCount].score = (r1.score + r2.score) / 2;

        if (reports[repCount].score > 70) reports[repCount].verdict = "High Risk";
        else if (reports[repCount].score > 40) reports[repCount].verdict = "Medium Risk";
        else reports[repCount].verdict = "Low Risk";

        repCount++;
    }
    cout << "Analysis Complete.\n";
}

void GuardianManager::viewReports() {
    cout << "\n--- Reports ---\n";
    for (int i = 0; i < repCount; i++) {
        cout << "Sub ID: " << reports[i].submissionID
            << " | Verdict: " << reports[i].verdict
            << " | Score: " << reports[i].score << endl;
    }
}

void GuardianManager::saveData() {
    try {
        ofstream f1("subs.txt");
        for (int i = 0; i < subCount; i++) f1 << submissions[i].toString() << endl;
        f1.close();

        ofstream f2("reports.txt");
        for (int i = 0; i < repCount; i++) f2 << reports[i].toString() << endl;
        f2.close();
    }
    catch (...) {
        cout << "Error saving files.\n";
    }
}

void GuardianManager::loadData() {
    try {
        ifstream f1("subs.txt");
        string line;
        while (getline(f1, line)) {
            if (subCount < 50) {
                submissions[subCount].fromString(line);
                subCount++;
            }
        }
        f1.close();

        ifstream f2("reports.txt");
        while (getline(f2, line)) {
            if (repCount < 50) {
                reports[repCount].fromString(line);
                repCount++;
            }
        }
        f2.close();
    }
    catch (...) {
        cout << "No previous data found.\n";
    }
}