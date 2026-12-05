#include "grading.hpp"
#include <iostream>
int main() {
    Student roster[] = {{"A", {69,69,69,69,69}}, {"B", {70,70,70,70,70}},
                        {"C", {100,95,95,95,95}}};
    double low, high;
    int lowRow, highRow;
    findClassExtremes(roster, 3, low, high, lowRow, highRow);
    if (countAtRisk(roster, 3) != 1 || topStudent(roster, 3) != 2 ||
        low != 69 || high != 100 || lowRow != 0 || highRow != 2 ||
        topStudent(nullptr, 0) != -1 || countAtRisk(nullptr, 0) != 0) return 1;
    applyCurve(roster, 3, 10);
    if (roster[2].scores[0] != 100 || roster[0].scores[0] != 79 ||
        roster[0].name != "A") return 1;
    std::cout << "Roster checks passed\n";
}
