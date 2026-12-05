#pragma once
#include <array>
#include <string>
constexpr int assignment_count = 5;
struct Student {
    std::string name;
    std::array<double, assignment_count> scores;
};
