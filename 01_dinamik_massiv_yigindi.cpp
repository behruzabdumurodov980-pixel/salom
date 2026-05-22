// 1-savol: Dinamik massiv yaratib, yig'indisini toping.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Massiv o'lchamini kiriting: ";
    cin >> n;

    int* arr = new int[n];   // dinamik massiv yaratish
    int sum = 0;

    cout << "Elementlarni kiriting:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    cout << "Yig'indi: " << sum << endl;

    delete[] arr;            // xotirani bo'shatish
    return 0;
}
