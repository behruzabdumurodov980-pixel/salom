// 2-savol: Pointer yordamida massiv elementlarini 2 baravar oshiring.
#include <iostream>
using namespace std;

int main() {
    int n = 5;
    int arr[] = {1, 2, 3, 4, 5};
    int* p = arr;            // pointer massivga ishora qiladi

    for (int i = 0; i < n; i++) {
        *(p + i) *= 2;       // pointer orqali element 2 ga ko'paytiriladi
    }

    cout << "2 baravar oshirilgan massiv: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
