// 34-savol: Dinamik massiv elementlarini kvadratga oshiring.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Massiv o'lchamini kiriting: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Elementlarni kiriting:" << endl;
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Kvadratga oshirilgan: ";
    for (int i = 0; i < n; i++) {
        arr[i] = arr[i] * arr[i];
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}
