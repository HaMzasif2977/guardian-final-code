#include "DetectionEngine.h"

DetectionEngine::DetectionEngine(string name) : engineName(name), isActive(true) {}
DetectionEngine::~DetectionEngine() {}
string DetectionEngine::getName() const { return engineName; }