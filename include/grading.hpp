#pragma once
#include "gradebook.hpp"
/** Mean score; requires a valid roster and 0 <= index < count. No mutation. */
[[nodiscard]] double studentAverage(const Student roster[], int count, int index);
/** Returns whether the indexed student's mean is below 70; same preconditions. */
[[nodiscard]] bool isAtRisk(const Student roster[], int count, int index);
/** Counts at-risk students; count >= 0, roster valid for count records. */
[[nodiscard]] int countAtRisk(const Student roster[], int count);
/** Writes extreme scores and first matching rows; requires a nonempty roster. */
void findClassExtremes(const Student roster[], int count, double& lowest,
                       double& highest, int& lowestRow, int& highestRow);
/** Adds finite nonnegative points, capped at 100; names remain unchanged. */
void applyCurve(Student roster[], int count, double points);
/** Returns first highest-average row, or -1 for an empty roster. */
[[nodiscard]] int topStudent(const Student roster[], int count);
