#include <iostream>
using namespace std;


int Sum(int* a, const int size, int i = 0) {
    if (i < size) {
        int current = (a[i] < 0) ? a[i] : 0;
        return current + Sum(a, size, i + 1); 
    }
    else
        return 0;
}


template <typename T>
T Sum(T* a, const int size, int i = 0) {
    if (i < size) {
        T current = (a[i] < 0) ? a[i] : T();
        return current + Sum(a, size, i + 1);
    }
    else
        return T();
}

template <typename T>
void PrintArray(T* a, const int size) {
    cout << "[ ";
    for (int i = 0; i < size; i++) {
        cout << a[i];
        if (i != size - 1) cout << ", ";
    }
    cout << " ]" << endl;
}

int main() {
    const int n = 10;

    int a[n] = { 1, -2, 3, -4, 5, -6, 7, 8, -9, 10 };
    double b[n] = { 1.1, -2.2, 3.3, -4.4, 5.5, -6.6, 7.7, 8.8, -9.9, 10.0 };

    cout << "Masuv int: ";
    PrintArray(a, n);
    cout << "Suma videmnuh int: " << Sum(a, n) << endl;
    cout << "Suma videmnuh int cherez shablon: " << Sum<int>(a, n) << endl;

    cout << "\nMasuv double: ";
    PrintArray(b, n);
    cout << "Summa videmnuh double: " << Sum(b, n) << endl;

    return 0;
}



