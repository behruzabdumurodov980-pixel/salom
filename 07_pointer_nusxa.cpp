// 7-savol: Pointer orqali massivni nusxalang.
#include <iostream>
using namespace std;

int main() {
    int n = 5;
    int arr[]  = {10, 20, 30, 40, 50};
    int* copy  = new int[n];

    int* p = arr;            // asl massivga pointer
    int* q = copy;           // nusxa massivga pointer

    for (int i = 0; i < n; i++) {
        *(q + i) = *(p + i); // element-element nusxalanadi
    }

    cout << "Nusxa massiv: ";
    for (int i = 0; i < n; i++) {
        cout << copy[i] << " ";
    }
    cout << endl;

    delete[] copy;
    return 0;
}
