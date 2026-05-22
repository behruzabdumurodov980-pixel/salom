// 35-savol: Pointer orqali massivning o'rtacha qiymatini toping.
#include <iostream>
using namespace std;

int main() {
    int n = 5;
    int arr[] = {10, 20, 30, 40, 50};
    int* p = arr;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += *(p + i);       // pointer orqali element olinadi
    }

    cout << "O'rtacha qiymat: " << (double)sum / n << endl;
    return 0;
}
