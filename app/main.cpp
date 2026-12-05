#include "grading.hpp"
#include "printing.hpp"
#include <iostream>
#include <iterator>

int main() {
    Student roster[] = {
        {"Student 1", {60, 65, 70, 65, 60}},
        {"Student 2", {80, 85, 90, 85, 80}},
        {"Student 3", {50, 60, 65, 60, 55}},
        {"Student 4", {70, 75, 80, 75, 70}},
        {"Student 5", {95, 98, 100, 92, 95}}
    };
    const int count = static_cast<int>(std::size(roster));
    double lowest, highest;
    int lowestRow, highestRow;
    findClassExtremes(roster, count, lowest, highest, lowestRow, highestRow);
    std::cout << "Students at risk: " << countAtRisk(roster, count) << '\n';
    std::cout << "Lowest: " << lowest << " (row " << lowestRow << ")\n";
    std::cout << "Highest: " << highest << " (row " << highestRow << ")\n";
    std::cout << "Top student row: " << topStudent(roster, count) << '\n';
    applyCurve(roster, count, 5);
    const std::string note = "Five-point curve applied.";
    for (int i = 0; i < count; ++i) {
        printStudentRow(roster, count, i, i == 0 ? &note : nullptr);
    }
}
