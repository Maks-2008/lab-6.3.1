#include <iostream>
#include <string>
using namespace std;

// --- Функція для цілого масиву ---
int SumEven(int* a, const int size) {
    int s = 0;
    for (int i = 0; i < size; i++)
        if (a[i] % 2 == 0)
            s += a[i];
    return s;
}

// --- Шаблонна функція ---
template <typename T>
T SumEven(T* a, const int size) {
    T s = T();  // початкове нульове значення (0 для чисел, "" для рядків)
    for (int i = 0; i < size; i++)
        if (static_cast<int>(a[i]) % 2 == 0)  // працює для типів, які можна привести до int
            s += a[i];
    return s;
}

// --- Основна програма ---
int main() {
    const int n = 10;
    int a[n] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    double b[n] = { 1.1, 2.0, 3.5, 4.0, 5.5, 6.0, 7.7, 8.0, 9.2, 10.0 };

    cout << "Масив a: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    int s1 = SumEven(a, n);
    cout << "SumEven(a, n) = " << s1 << endl;

    int s2 = SumEven<int>(a, n);
    cout << "SumEven<int>(a, n) = " << s2 << endl;

    double s3 = SumEven<double>(b, n);
    cout << "SumEven<double>(b, n) = " << s3 << endl;

    return 0;
}

