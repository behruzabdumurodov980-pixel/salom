// 17-savol: Dinamik massivdan toq sonlarni chiqaring.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Massiv o'lchamini kiriting: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Elementlarni kiriting:" << endl;
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Toq sonlar: ";
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}
