// 16-savol: Dinamik massivdan maksimal element indeksini toping.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Massiv o'lchamini kiriting: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Elementlarni kiriting:" << endl;
    for (int i = 0; i < n; i++) cin >> arr[i];

    int maxIdx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[maxIdx]) maxIdx = i;
    }

    cout << "Maksimal element: " << arr[maxIdx]
         << ", indeksi: " << maxIdx << endl;

    delete[] arr;
    return 0;
}
