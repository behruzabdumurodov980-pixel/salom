// 23-savol: Pointer bilan massiv elementlarini joyini almashtiring.
#include <iostream>
using namespace std;

int main() {
    int n = 5;
    int arr[] = {1, 2, 3, 4, 5};
    int* p = arr;

    // birinchi va oxirgi elementni almashtirish
    int temp = *p;
    *p = *(p + n - 1);
    *(p + n - 1) = temp;

    cout << "Almashtirilgan massiv: ";
    for (int i = 0; i < n; i++) {
        cout << *(p + i) << " ";
    }
    cout << endl;

    return 0;
}
