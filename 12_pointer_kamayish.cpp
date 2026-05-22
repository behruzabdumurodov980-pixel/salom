// 12-savol: Pointer yordamida massivni kamayish tartibida chiqaring.
#include <iostream>
#include <algorithm>
#include <functional>
using namespace std;

int main() {
    int n = 6;
    int arr[] = {3, 1, 4, 1, 5, 9};
    int* p = arr;

    sort(p, p + n, greater<int>());   // pointer orqali kamayish bo'yicha tartiblaymiz

    cout << "Kamayish tartibida: ";
    for (int i = 0; i < n; i++) {
        cout << *(p + i) << " ";
    }
    cout << endl;

    return 0;
}
