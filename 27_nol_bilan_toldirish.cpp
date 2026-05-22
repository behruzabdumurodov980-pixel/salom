// 27-savol: Dinamik massivni nol bilan to'ldiring.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Massiv o'lchamini kiriting: ";
    cin >> n;

    int* arr = new int[n];

    for (int i = 0; i < n; i++) {
        arr[i] = 0;
    }

    cout << "Nol bilan to'ldirilgan massiv: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}
