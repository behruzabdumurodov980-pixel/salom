// 32-savol: Dinamik massivni random sonlar bilan to'ldiring.
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int n;
    cout << "Massiv o'lchamini kiriting: ";
    cin >> n;

    int* arr = new int[n];
    srand(time(0));            // har safar yangi random ketma-ketlik

    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100; // 0..99 oralig'ida
    }

    cout << "Random sonlar: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}
