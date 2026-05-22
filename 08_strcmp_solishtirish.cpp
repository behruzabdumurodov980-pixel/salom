// 8-savol: strcmp() yordamida ikki satrni solishtiring.
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char s1[] = "Salom";
    char s2[] = "Salom";

    int natija = strcmp(s1, s2);

    if (natija == 0) {
        cout << "Satrlar teng" << endl;
    } else if (natija < 0) {
        cout << "Birinchi satr kichik" << endl;
    } else {
        cout << "Birinchi satr katta" << endl;
    }

    return 0;
}
