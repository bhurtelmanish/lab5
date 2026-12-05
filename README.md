# Lab 05 — Records and the Roster

The gradebook uses a Student record containing a name and five scores. Student count is passed to functions at runtime. Grading calculates averages, risk, extremes, curves and top student. Printing displays a record and optional note.

## Build and run

```sh
cmake -S . -B build
cmake --build build
./build/gradebook
ctest --test-dir build --output-on-failure
```

Design and contracts are in docs/. The included standalone CTest check uses no external dependency.

## Reconstruction notes

This version uses the recovered Lab 04 implementation as its baseline. The original instructor starter and group design were unavailable. Names, five assignments, threshold 70, tie behavior and invalid-input handling are reconstructed choices. Output is compared with the reconstructed Lab 04, not the unavailable original. The archive does not contain historical conversion commits.
