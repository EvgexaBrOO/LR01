#include <iostream>
#include <vector>
#include <chrono>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#include <iomanip>
using namespace std;

bool isPalindromeTwoPointers(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n / 2; i++) {
        if (arr[i] != arr[n - i - 1]) return false;
    }
    return true;
}

bool isPalindromeCopy(vector<int>& arr) {
    int n = arr.size();
    vector<int> rev(n);
    for (int i = 0; i < n; i++) rev[i] = arr[n - i - 1];
    return arr == rev;
}

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    srand(time(nullptr));
    vector<int> sizes = { 1000, 10000, 100000 };

    for (int n : sizes) {
        vector<int> arr(n);
        for (int i = 0; i < n; i++) arr[i] = rand() % 10;

        auto start1 = chrono::high_resolution_clock::now();
        bool result1 = isPalindromeTwoPointers(arr);
        auto end1 = chrono::high_resolution_clock::now();

        auto start2 = chrono::high_resolution_clock::now();
        bool result2 = isPalindromeCopy(arr);
        auto end2 = chrono::high_resolution_clock::now();

        chrono::duration<double> t1 = end1 - start1;
        chrono::duration<double> t2 = end2 - start2;

        cout << fixed << setprecision(7);
        cout << "Размер массива: " << n << endl;
        cout << "  Метод 1 (два цикла): " << t1.count() << " сек." << endl;
        cout << "  Метод 2 (копия): " << t2.count() << " сек." << endl;
        cout << endl;
    }
    return 0;
}
