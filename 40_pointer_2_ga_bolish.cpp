// 40-savol: Pointer bilan massivni 2 ga bo'ling.
#include <iostream>
using namespace std;

int main() {
    int n = 5;
    double arr[] = {10, 20, 30, 40, 50};
    double* p = arr;

    for (int i = 0; i < n; i++) {
        *(p + i) /= 2;          // pointer orqali bo'lish
    }

    cout << "2 ga bo'lingan massiv: ";
    for (int i = 0; i < n; i++) {
        cout << *(p + i) << " ";
    }
    cout << endl;

    return 0;
}
