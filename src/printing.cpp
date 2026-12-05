#include "printing.hpp"
#include "grading.hpp"
#include <iostream>

void printStudentRow(const Student roster[], int count, int index,
                     const std::string* footnote) {
    const double average = studentAverage(roster, count, index);
    std::cout << roster[index].name << ": ";
    for (double score : roster[index].scores) {
        std::cout << score << ' ';
    }
    std::cout << "Average: " << average << '\n';
    if (footnote != nullptr) {
        std::cout << *footnote << '\n';
    }
}
