#include <iostream>
#include <vector>
#include <chrono>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#include <iomanip>

using namespace std;

void reverseArray(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n / 2; i++) {
        swap(arr[i], arr[n - i - 1]);
    }
}

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    srand(time(nullptr));
    vector<int> sizes = { 10, 1000, 100000 };

    for (int n : sizes) {
        vector<int> arr(n);
        for (int i = 0; i < n; i++) arr[i] = rand() % 100;

        auto start = chrono::high_resolution_clock::now();
        reverseArray(arr);
        auto end = chrono::high_resolution_clock::now();

        cout << fixed << setprecision(7);
        chrono::duration<double> elapsed = end - start;
        cout << "Размер массива: " << n
            << " | Время реверса: " << elapsed.count() << " сек." << endl;
    }

    cout << "Сложность алгоритма: O(n)";
    return 0;
}
