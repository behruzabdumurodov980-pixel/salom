// 6-savol: Dinamik massivni foydalanuvchi kiritadi, o'rtacha qiymatini toping.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Massiv o'lchamini kiriting: ";
    cin >> n;

    double* arr = new double[n];
    double sum = 0;

    cout << "Elementlarni kiriting:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    cout << "O'rtacha qiymat: " << sum / n << endl;

    delete[] arr;
    return 0;
}
