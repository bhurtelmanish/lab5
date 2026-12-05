# Lab 05 design

A Student record groups a name and five scores. A single array of records replaces the old score grid and separate names. Each function receives the runtime count alongside the array. Grading reads records through const pointers except applyCurve, which changes scores. Printing depends on grading for the average. The application owns the roster.

Dependencies: app -> printing -> grading -> gradebook.hpp; app also calls grading directly.

Suggested conversion order: record definition, grading, printing, application. Update callers and build after each change. This is a reconstructed project, not a record of historical commits.
