# Roster contracts

For all functions, count must be nonnegative and roster must point to at least count valid records (null allowed for zero). Scores are finite and between 0 and 100. Invalid count or null nonempty roster throws invalid_argument. Indices are zero-based; invalid indices throw out_of_range.

| Function | Preconditions beyond common ones | Postcondition / side effects | Returns |
|---|---|---|---|
| studentAverage | valid index | no changes | arithmetic mean |
| isAtRisk | valid index | no changes | mean below 70 |
| countAtRisk | none | no changes | number at risk |
| findClassExtremes | count > 0, distinct output references | writes lowest/highest and first matching row indices; roster unchanged | void |
| applyCurve | none | finite nonnegative points added with cap 100; names unchanged; invalid points ignored | void |
| topStudent | none | no changes | first highest mean row, -1 if empty |
| printStudentRow | valid index, footnote null or valid string pointer | prints row and optional footnote; roster unchanged | void |

An empty roster passed to findClassExtremes throws invalid_argument. Count and indices are passed by value; output references communicate four results; const roster pointers prevent mutation in read-only operations. The optional footnote uses a nullable const pointer.
