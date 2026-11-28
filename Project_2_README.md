# Multi-threaded Matrix Multiplication

A C++ program that multiplies two 3x3 matrices concurrently. Instead of multiplying the entire matrix sequentially, each row of the resulting matrix is computed by a separate thread, reducing execution time.

## How to Run
1. Compile: `g++ matrix.cpp -o matrix -pthread`
2. Run: `./matrix` (or `matrix.exe` on Windows)

## Output
`Result Matrix: 1 2 3 ...`