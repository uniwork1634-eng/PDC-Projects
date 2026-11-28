#include <iostream>
#include <thread>
#include <vector>
using namespace std;

void array_sum(int arr[], int start, int end, int* result) {
    int sum = 0;
    for (int i = start; i < end; i++) sum += arr[i];
    *result = sum;
}

int main() {
    const int SIZE = 100000;
    int* arr = new int[SIZE];
    for (int i = 0; i < SIZE; i++) arr[i] = 1;

    int sum1 = 0, sum2 = 0, sum3 = 0, sum4 = 0;
    int quarter = SIZE / 4;

    thread t1(array_sum, arr, 0, quarter, &sum1);
    thread t2(array_sum, arr, quarter, quarter * 2, &sum2);
    thread t3(array_sum, arr, quarter * 2, quarter * 3, &sum3);
    thread t4(array_sum, arr, quarter * 3, SIZE, &sum4);

    t1.join(); t2.join(); t3.join(); t4.join();

    cout << "Total Sum using 4 Threads: " << (sum1 + sum2 + sum3 + sum4) << endl;
    return 0;
}
