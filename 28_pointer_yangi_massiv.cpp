// 28-savol: Pointer yordamida massivni nusxalab yangi massivga yozing.
#include <iostream>
using namespace std;

int main() {
    int n = 5;
    int arr[]  = {10, 20, 30, 40, 50};
    int* yangi = new int[n];

    int* p = arr;
    int* q = yangi;

    for (int i = 0; i < n; i++) {
        *(q + i) = *(p + i); // pointer orqali ko'chirish
    }

    cout << "Yangi massiv: ";
    for (int i = 0; i < n; i++) {
        cout << yangi[i] << " ";
    }
    cout << endl;

    delete[] yangi;
    return 0;
}
