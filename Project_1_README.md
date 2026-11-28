# Multi-threaded Array Sum

A C++ program that calculates the sum of a large array (100,000 elements) using 4 parallel threads. The array is divided into 4 equal parts, and each thread calculates the sum of its assigned part. Finally, the results are aggregated.

## How to Run
1. Compile: `g++ sum.cpp -o sum -pthread`
2. Run: `./sum` (or `sum.exe` on Windows)

## Output
`Total Sum using 4 Threads: 100000`