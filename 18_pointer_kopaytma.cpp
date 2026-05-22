// 18-savol: Pointer orqali massiv ko'paytmasini toping.
#include <iostream>
using namespace std;

int main() {
    int n = 5;
    int arr[] = {1, 2, 3, 4, 5};
    int* p = arr;
    long long kopaytma = 1;

    for (int i = 0; i < n; i++) {
        kopaytma *= *(p + i);  // pointer orqali element olinadi
    }

    cout << "Ko'paytma: " << kopaytma << endl;
    return 0;
}
