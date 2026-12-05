#include "grading.hpp"
#include <algorithm>
#include <cmath>
#include <stdexcept>

namespace {
void validate(const Student* roster, int count) {
    if (count < 0 || (count > 0 && roster == nullptr)) {
        throw std::invalid_argument("Invalid roster");
    }
}
}

double studentAverage(const Student roster[], int count, int index) {
    validate(roster, count);
    if (index < 0 || index >= count) {
        throw std::out_of_range("Invalid student index");
    }
    double total = 0;
    for (double score : roster[index].scores) {
        total += score;
    }
    return total / assignment_count;
}

bool isAtRisk(const Student roster[], int count, int index) {
    return studentAverage(roster, count, index) < 70.0;
}

int countAtRisk(const Student roster[], int count) {
    validate(roster, count);
    int result = 0;
    for (int i = 0; i < count; ++i) {
        if (isAtRisk(roster, count, i)) {
            ++result;
        }
    }
    return result;
}

void findClassExtremes(const Student roster[], int count, double& lowest,
                       double& highest, int& lowestRow, int& highestRow) {
    validate(roster, count);
    if (count == 0) {
        throw std::invalid_argument("Empty roster");
    }
    lowest = highest = roster[0].scores[0];
    lowestRow = highestRow = 0;
    for (int i = 0; i < count; ++i) {
        for (double score : roster[i].scores) {
            if (score < lowest) {
                lowest = score;
                lowestRow = i;
            }
            if (score > highest) {
                highest = score;
                highestRow = i;
            }
        }
    }
}

void applyCurve(Student roster[], int count, double points) {
    validate(roster, count);
    if (!std::isfinite(points) || points < 0) {
        return;
    }
    for (int i = 0; i < count; ++i) {
        for (double& score : roster[i].scores) {
            score = std::min(100.0, score + points);
        }
    }
}

int topStudent(const Student roster[], int count) {
    validate(roster, count);
    if (count == 0) {
        return -1;
    }
    int best = 0;
    for (int i = 1; i < count; ++i) {
        if (studentAverage(roster, count, i) > studentAverage(roster, count, best)) {
            best = i;
        }
    }
    return best;
}
