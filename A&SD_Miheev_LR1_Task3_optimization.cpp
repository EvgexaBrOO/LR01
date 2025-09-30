#include <iostream>
#include <vector>
#include <unordered_set>
#include <chrono>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#include <iomanip>
using namespace std;

vector<int> findMissingNaive(const vector<int>& arr, int maxVal) {
    vector<int> missing;
    for (int x = 0; x <= maxVal; x++) {
        bool found = false;
        for (int num : arr) {
            if (num == x) {
                found = true;
                break;
            }
        }
        if (!found) missing.push_back(x);
    }
    return missing;
}

vector<int> findMissingOptimized(const vector<int>& arr, int maxVal) {
    unordered_set<int> s(arr.begin(), arr.end());
    vector<int> missing;
    for (int x = 0; x <= maxVal; x++) {
        if (s.find(x) == s.end()) {
            missing.push_back(x);
        }
    }
    return missing;
}

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    srand(time(nullptr));
    vector<int> sizes = { 1000, 10000, 100000 };

    for (int n : sizes) {
        vector<int> arr(n);
        for (int i = 0; i < n; i++) arr[i] = rand() % (n * 2);

        int maxVal = n * 2;

        auto start1 = chrono::high_resolution_clock::now();
        auto res1 = findMissingNaive(arr, maxVal);
        auto end1 = chrono::high_resolution_clock::now();

        auto start2 = chrono::high_resolution_clock::now();
        auto res2 = findMissingOptimized(arr, maxVal);
        auto end2 = chrono::high_resolution_clock::now();

        chrono::duration<double> t1 = end1 - start1;
        chrono::duration<double> t2 = end2 - start2;

        cout << fixed << setprecision(7);
        cout << "Размер массива: " << n << endl;
        cout << "  Простой метод (O(n^2)): " << t1.count() << " сек." << endl;
        cout << "  Оптимизированный метод (O(n)): " << t2.count() << " сек." << endl;
        cout << endl;
    }
    return 0;
}

