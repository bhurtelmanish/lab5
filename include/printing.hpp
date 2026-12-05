#pragma once
#include "gradebook.hpp"
/** Prints one valid roster row and optional footnote; does not modify records. */
void printStudentRow(const Student roster[], int count, int index,
                     const std::string* footnote = nullptr);
