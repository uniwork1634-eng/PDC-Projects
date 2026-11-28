#include <iostream>
#include <thread>
#include <vector>
using namespace std;

const int N = 3;
int A[N][N] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
int B[N][N] = {{1, 0, 0}, {0, 1, 0}, {0, 0, 1}};
int C[N][N];

void multiply_row(int row) {
    for (int j = 0; j < N; j++) {
        C[row][j] = 0;
        for (int k = 0; k < N; k++) C[row][j] += A[row][k] * B[k][j];
    }
}

int main() {
    vector<thread> threads;
    for (int i = 0; i < N; i++) threads.push_back(thread(multiply_row, i));
    for (int i = 0; i < N; i++) threads[i].join();

    cout << "Result Matrix:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) cout << C[i][j] << " ";
        cout << endl;
    }
    return 0;
}
